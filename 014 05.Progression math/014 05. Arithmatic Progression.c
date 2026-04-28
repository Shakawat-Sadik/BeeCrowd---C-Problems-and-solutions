#include <stdio.h>
int main () {
    int a, r, d, S;
    scanf("%d %d %d", &a, &r, &d);
    printf("S = r{2a+(r-1)d}/2\n  = %d{2*%d+(%d-1)%d}/2\n  = %d", r, a, r, d, S = r*(2*a+(r-1)*d)/2 );
    return 0;
}
