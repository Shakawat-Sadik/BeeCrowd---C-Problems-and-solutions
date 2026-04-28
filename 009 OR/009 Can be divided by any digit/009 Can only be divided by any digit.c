#include <stdio.h>
int main () {
	int x, y, z, prime_number = 1;
	double w;

	printf("Enter any number\n(No points, symbols or letters.)\n= ");
	scanf("%d", &x);

	printf("\nEnter any digit to divide the number\n(No points, symbols or letters.)\n= ");
	scanf("%d", &y);
	
	if (y == 0) {
		printf("The Answer is infinity.\n\nLet's see if it's divisible or is it a Prime Number: \n\n");

		i = 2;
		while (i < 10) {
			if (x % i == 0) {
				printf("%d / %d = %0.3lf | Indivisible\n", x, i, (double)x / i);
			} else {
				printf("%d / %d = %d | Divisible\n", x, i, x / i);
			} i++;
		}
	}

	z = x / y;
	w = (double) x / y;

	if (y == 1 || y == 2 || y == 3 || y == 4 || y == 5 || y == 6 || y == 7 || y == 8 || y == 9) {
		if (x % y == 0) {
			printf("Divisible\nThe result is %d\n", z);
		} else {
			printf("Indivisible\nThe result is %0.3lf\n\nLet's see if it's divisible by any number:\n", w);

			i = 2;
			while (i < 10) {
				if (x % i == 0) {
					printf("%d / %d = %d | Divisible\n", x, i, x / i);
				} else {
					printf("%d / %d = %0.3lf\n", x, i, (double)x / i);
				} i++;
			}
		}
	} else {
		printf("Put a valid natural Digit mate ;)\n");
	}

	int i = 2; //Reseting i for this loop. Because every loop needs an individual i. If I don't revaluate i, the rest of code might not run.

	while (i < x, i++) {
		if (x % i == 0){
			prime_number = 0;
			break;
		}
	}

	if (x > 1 && prime_number == 1) {
		printf("\nYou've got a Prime Number there\n");
	}

	return 0;
} 

/*009 Can only be divided by any digit
gcc -o "009 Can only be divided by any digit" "009 Can only be divided by any digit.c"
./"009 Can only be divided by any digit"


*/