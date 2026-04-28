#include <stdio.h>
int main() {
	char zebra;
	int x;
	printf("Enter a number: ");
	scanf("%c", &zebra);
	zebra = 'zebra';
	x = (int)zebra;
	printf("The digit is this: %d", x);
	return 0;
}
