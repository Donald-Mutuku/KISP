# include <stdio.h>

/* if you're checking my progress on github
i'm polishing my c skills rn, so i haven't actually started working
on the functionality of my project
so rn this is a bunch of nonsense
pls don't question it ;-; */

int print(int n) {
    for (int i = 0; i < n; i++){
        if (i % 7 == 0 && i != 0) {
            puts("Lock in bro ;-;");
            continue;
        }
        puts("Hewwo UwU");
    }

    return 0;
}

int main() {
    puts("Wagwan popcaan");
    print(24);
    return 0;
}