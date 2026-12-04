#include <stdio.h>

    /* Verify getchar() != EOF is 0 or 1 */
int main() {
    int c;
    
    printf("Input a char: ");
    printf("input %d", ((c = getchar() != EOF)));
}