#include <stdio.h>
/* print Fahrenheit-Celsius table
for fahr = 0, 20, ..., 300; floating-point version */
int main() {
    float fahr, celsius;
    float lower, upper, step;
    lower = 0;   /* lower limit of temperatuire scale */
    upper = 300; /* upper limit */
    step = 20;   /* step size */
    celsius = lower;
    printf("Celsius to Fahrenheit conversion:\n");
    while (celsius <= upper)
    {
        fahr = 9/5 * celsius + 32;
        printf("   %3.0f     %3.1f\n", celsius, fahr);
        celsius = celsius + step;
    }

    return 0;
}