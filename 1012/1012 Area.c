#include <stdio.h>
double a, b, c, PI = 3.14159, TRIANGULO, CIRCULO, TRAPEZIO, QUADRADO, RETANGULO;
int main(){
    scanf("%lf %lf %lf", &a, &b, &c);
    TRIANGULO = .5 * a * c;
    CIRCULO = PI * pow(c, 2);
    TRAPEZIO = .5*c*(a+b);
    QUADRADO = pow(b, 2);
    RETANGULO = a * b;

    printf("TRIANGULO: %.3lf\nCIRCULO: %.3lf\nTRAPEZIO: %.3lf\nQUADRADO: %.3lf\nRETANGULO: %.3lf\n", TRIANGULO, CIRCULO, TRAPEZIO, QUADRADO, RETANGULO);

    return 0;
}
