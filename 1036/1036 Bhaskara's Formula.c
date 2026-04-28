/*
beecrowd | 1036
Bhaskara's Formula
Adapted by Neilor Tonin, URI  Brazil

Timelimit: 1
Read 3 floating-point numbers. After, print the roots of bhaskara’s formula. If it's impossible to calculate the roots because a division by zero or a square root of a negative number, presents the message “Impossivel calcular”.

Input
Read 3 floating-point numbers (double) A, B and C.

Output
Print the result with 5 digits after the decimal point or the message if it is impossible to calculate.

Input Samples	Output Samples
10.0 20.1 5.1   R1 = -0.29788
                R2 = -1.71212



0.0 20.0 5.0    Impossivel calcular

10.3 203.0 5.0  R1 = -0.02466
                R2 = -19.68408

10.0 3.0 5.0    Impossivel calcular
*/

#include <stdio.h>
#include <math.h>

double a, b, c;

double rubble1 (double a, double b, double c){
	double y = pow(b, 2)-(4*a*c);
	double x = sqrt(y); //-4*a*c);
	if (a == 0 || y < 0) {
		return 0;
	} else {
		return (x-b)/(2*a);
	}
}

double rubble2 (double a, double b, double c){
	double y = pow(b, 2)-(4*a*c);
	double x = sqrt(y); //-4*a*c);
	if (a == 0 || y < 0) {
		return 0;
	} else {
		return (-x-b)/(2*a);
	}
}

int main(){
	scanf("%lf %lf %lf", &a, &b, &c);
	//double y = pow(b, 2); 	double x = sqrt(y-)
	double r1 = rubble1(a, b, c); 	//(-b+ sqrt(y-(4*a*c)))/(2*a);
	double r2 = rubble2(a, b, c); 	//(-b-sqrt(y-(4*a*c)))/(2*a);

	if (r1 != 0 && r2 != 0){
		printf("R1 = %.5lf\n", r1);
		printf("R2 = %.5lf\n", r2);
	} else {
		printf("Impossivel calcular\n");
	}
	return 0;
}
