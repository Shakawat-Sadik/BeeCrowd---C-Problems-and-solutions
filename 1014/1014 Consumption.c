#include <stdio.h>
int x;
double y, z;
int main(){
    scanf("%d %lf", &x, &y);
    z = x/y;
    printf("%.3lf km/l\n", z);
    return 0;
}
