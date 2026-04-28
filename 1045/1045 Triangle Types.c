/*
beecrowd | 1045
Triangle Types
Adapted by Neilor Tonin, URI  Brazil

Timelimit: 1
Read 3 double numbers (A, B and C) representing the sides of a triangle and arrange them in decreasing order, so that the side A is the biggest of the three sides. Next, determine the type of triangle that they can make, based on the following cases always writing an appropriate message:

if A ≥ B + C, write the message: NAO FORMA TRIANGULO
if A2 = B2 + C2, write the message: TRIANGULO RETANGULO
if A2 > B2 + C2, write the message: TRIANGULO OBTUSANGULO
if A2 < B2 + C2, write the message: TRIANGULO ACUTANGULO
if the three sides are the same size, write the message: TRIANGULO EQUILATERO
if only two sides are the same and the third one is different, write the message: TRIANGULO ISOSCELES
Input
The input contains three double numbers, A (0 < A) , B (0 < B) and C (0 < C).

Output
Print all the classifications of the triangle presented in the input.

Input Samples	Output Samples
7.0 5.0 7.0

            TRIANGULO ACUTANGULO
            TRIANGULO ISOSCELES

6.0 6.0 10.0

            TRIANGULO OBTUSANGULO
            TRIANGULO ISOSCELES

6.0 6.0 6.0

            TRIANGULO ACUTANGULO
            TRIANGULO EQUILATERO

5.0 7.0 2.0

            NAO FORMA TRIANGULO

6.0 8.0 10.0

            TRIANGULO RETANGULO
*/
#include <stdio.h>
int main (){
    double a, b, c, l, m, n;
    scanf("%lf %lf %lf", &a, &b, &c);
    m = (a > b) ? ((a > c) ? a : c) : ((b > c)? b : c);
    n = (b < a) ? ((a < c) ? a : c) : ((b < c)? b : c);
    double l = 0;
    for (; l <= m && l != m && l != n; l++){
        if (l == a || l == b || l == c){
            break;
        }
    }
    double x = pow(m, 2), y = pow(l, 2), z = pow(n, 2);
    if(m >= l + n){
        printf("NAO FORMA TRIANGULO\n");
    } else if ( m <= 0 || l <= 0|| n <= 0){
        printf("NAO FORMA TRIANGULO\n");
    } else {
        if (x < y + z){
            printf ("x = %.2lf, y = %.2lf, z = %.2lf\n", x, y, z);
            printf("TRIANGULO ACUTANGULO\n");
        }
        if (x == y && x == z){
            printf ("x = %.2lf, y = %.2lf, z = %.2lf\n", x, y, z);
            printf("TRIANGULO EQUILATERO\n");
        } else if (x == y || y == z || z == x){
            printf ("x = %.2lf, y = %.2lf, z = %.2lf\n", x, y, z);
            printf("TRIANGULO ISOSCELES\n");
        }
        if (x > y + z){
            printf ("x = %.2lf, y = %.2lf, z = %.2lf\n", x, y, z);
            printf("TRIANGULO OBTUSANGULO\n");
        }
        if (x == y + z){
            printf ("x = %.2lf, y = %.2lf, z = %.2lf\n", x, y, z);
            printf("TRIANGULO RETANGULO\n");
        }
    }
    return 0;
}
