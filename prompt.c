# include <stdio.h>

static char input[2048];

int main(int argc, char** argv) {
    
    puts("Welcome to KISP! I'm Kispy, your bestest friend!");
    puts("Press Ctrl+C to exit\n");

    while (1) {
        
        fputs("Kispy is a(n)", stdout);

        fgets(input, 2048, stdin);

        printf("No, you're a %s", input);
    }

    return 0;
}