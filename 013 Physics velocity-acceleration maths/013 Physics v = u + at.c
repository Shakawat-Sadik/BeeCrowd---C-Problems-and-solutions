#include <stdio.h>

int main () {
    int v, u, a, S, t;
    scanf("%d %d", &v, &t);
    while (v >= -100 && v <= 100 && t>= 0 && t <= 200) {
        S = 2*v*t;
        printf("%d\n", S);
        break;
    }
    return 0;
}
