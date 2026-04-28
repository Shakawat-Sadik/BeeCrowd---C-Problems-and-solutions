#include <stdio.h>
double pi = 3.14159, r, R;
int main(){
    scanf("%lf", &r);
    R = pow(r, 3);
    double sphere_vol = 4.0/3*pi*R;
    printf("volume = %.3lf\n", sphere_vol);
    return 0;
}
