#include <stdio.h>
int main() {
	int num;
	printf("Enter a number: \n");
	scanf("%d", &num);
	if (num%2 != 0) {
		printf("The number is odd");
	}
	else {
		printf("This is an even number");
	}
	return 0;
}
	