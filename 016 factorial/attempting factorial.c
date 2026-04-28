#include <stdio.h>
int main() {
    //attempting factorial
    double i = 1, n = 1;
    while (i >= 0 && i <= 5) {
        n *= i;
        i++;
    }
    printf("5! = %.2lf", n);
    return 0;
}
