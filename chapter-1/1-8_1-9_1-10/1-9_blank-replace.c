#include <stdio.h>

    /* Exercise 1-9. Write a program to copy its input to its output, replacing each string of one or
more blanks by a single blank */
int main() {

    int ch;
    int last_ch;
    
    printf("Type: ");
    while((ch = getchar()) != EOF){
        if (ch != ' ' || last_ch != ' '){
            putchar(ch);
        }
        last_ch = ch;
    }

    return 0;
}