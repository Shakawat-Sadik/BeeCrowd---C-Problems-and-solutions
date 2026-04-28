#include <stdio.h>
int main() {
    int ara[5] = {10, 20, 30, 40, 50};
    printf("First Element is %d\n", ara[-1]);
    printf("Third Element is %d\n", ara[5]);
    printf("Hundredth Element is %d\n", ara[100]);
    return 0;
}

