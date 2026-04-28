#include <stdio.h>
int main() {
    double a, b;
    b = 1;
    for (a = 1; a <= 1000; a++) {
            b *= a;
    }
    printf ("%lf\n", b);
    return 0;
}
