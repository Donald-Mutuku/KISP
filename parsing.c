# include "mpc.h"
# include <stdio.h>

static char input[2048];

int main(int argc, char** argv) {
    /* creating parsers */
    mpc_parser_t* Number = mpc_new("number");
    mpc_parser_t* Operator = mpc_new("operator");
    mpc_parser_t* Expr = mpc_new("expr");
    mpc_parser_t* Kispy = mpc_new("kispy");

    /* creating parsers for doge*/
    mpc_parser_t* Adjective = mpc_new("adjective");
    mpc_parser_t* Noun = mpc_new("noun");
    mpc_parser_t* Phrase = mpc_new("phrase");
    mpc_parser_t* Doge = mpc_new("doge");

    mpca_lang(MPCA_LANG_DEFAULT, 
    "number : /-?[0-9]+/ ; \
    operator : \"add\" | \"sub\" | \"div\" | \"mult\" | '%' ; \
    expr : <number> | '(' <operator> <expr>+ ')' ; \
    kispy : /^/ <operator> <expr>+ /$/ ; \
    ",
    Number, Operator, Expr, Kispy);

    /* defining parsers for doge */
    mpca_lang(MPCA_LANG_DEFAULT,
    "adjective : \"wow\" | \"many\" | \"so\" | \"such\" ; \
    noun: \"lisp\" | \"language\" | \"build\" | \"c\" | \"book\" ; \
    phrase: <adjective> <noun> ; \
    doge: /^/ <phrase>* /$/ ; \
    ",
    Adjective, Noun, Phrase, Doge);
    
    puts("Welcome to Kispy v0.0.1!");
    puts("Press Ctrl+C to exit\n");

    while (1) {
        
        fputs("kispy> ", stdout);
        fgets(input, 2048, stdin);

        /* try to parse user input*/
        mpc_result_t r;
        if (mpc_parse("<stdin>", input, Doge, &r) || mpc_parse("<stdin>", input, Kispy, &r)) {
            /* success? give the answer*/
            mpc_ast_print(r.output);
            mpc_ast_delete(r.output);
        } else {
            /*failed? give an error*/
            mpc_err_print(r.error);
            mpc_err_delete(r.error);
        }
    }

    mpc_cleanup(8, Number, Operator, Expr, Kispy, Adjective, Noun, Phrase, Doge);

    return 0;
}