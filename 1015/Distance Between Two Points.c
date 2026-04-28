#include <stdio.h>
#include <math.h>

int main () {

    double x1, x2, y1, y2;
    scanf("%lf", &x1);
    scanf("%lf", &y1);
    scanf("%lf", &x2);
    scanf("%lf", &y2);

    printf("%0.4lf", sqrt(pow(x2-x1, 2)+pow(y2-y1, 2)));

    return 0;

}
