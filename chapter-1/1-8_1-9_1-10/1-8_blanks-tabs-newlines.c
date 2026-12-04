#include <stdio.h>

/* Exercise 1-8. Write a program to count blanks, tabs, and newlines. */
int main() {
    int c, blank, tab, newline;

    blank = 0;
    tab = 0;
    newline = 0;

    printf("Input char: ");
    while ((c = getchar()) != EOF){
        if (c == '\n') newline++;
        if (c == '\t') tab++;
        if (c == ' ') blank++;
    }

    printf("blanks: %d \n", blank);
    printf("tabs: %d \n", tab);
    printf("newlines: %d \n", newline);
}