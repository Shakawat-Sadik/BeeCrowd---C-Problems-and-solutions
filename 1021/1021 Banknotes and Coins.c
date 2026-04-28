/**
beecrowd | 1021
Banknotes and Coins
By Neilor Tonin, URI  Brazil

Timelimit: 1

Read a value of floating point with two decimal places. This represents a monetary value. After this, calculate the smallest possible number of notes and coins on which the value can be decomposed. The considered notes are of 100, 50, 20, 10, 5, 2. The possible coins are of 1, 0.50, 0.25, 0.10, 0.05 and 0.01. Print the message "NOTAS:" followed by the list of notes and the message "MOEDAS:" followed by the list of coins.

Input
The input file contains a value of floating point N (0 = N = 1000000.00).

Output
Print the minimum quantity of banknotes and coins necessary to change the initial value, as the given example.

Input Sample	Output Sample
576.73			NOTAS:
				5 nota(s) de R$ 100.00
				1 nota(s) de R$ 50.00
				1 nota(s) de R$ 20.00
				0 nota(s) de R$ 10.00
				1 nota(s) de R$ 5.00
				0 nota(s) de R$ 2.00
				MOEDAS:
				1 moeda(s) de R$ 1.00
				1 moeda(s) de R$ 0.50
				0 moeda(s) de R$ 0.25
				2 moeda(s) de R$ 0.10
				0 moeda(s) de R$ 0.05
				3 moeda(s) de R$ 0.01

4.00			NOTAS:
				0 nota(s) de R$ 100.00
				0 nota(s) de R$ 50.00
				0 nota(s) de R$ 20.00
				0 nota(s) de R$ 10.00
				0 nota(s) de R$ 5.00
				2 nota(s) de R$ 2.00
				MOEDAS:
				0 moeda(s) de R$ 1.00
				0 moeda(s) de R$ 0.50
				0 moeda(s) de R$ 0.25
				0 moeda(s) de R$ 0.10
				0 moeda(s) de R$ 0.05
				0 moeda(s) de R$ 0.01

91.01			NOTAS:
				0 nota(s) de R$ 100.00
				1 nota(s) de R$ 50.00
				2 nota(s) de R$ 20.00
				0 nota(s) de R$ 10.00
				0 nota(s) de R$ 5.00
				0 nota(s) de R$ 2.00
				MOEDAS:
				1 moeda(s) de R$ 1.00
				0 moeda(s) de R$ 0.50
				0 moeda(s) de R$ 0.25
				0 moeda(s) de R$ 0.10
				0 moeda(s) de R$ 0.05
				1 moeda(s) de R$ 0.01
*/
#include <stdio.h>
#include <math.h>

int main(){
	double note_taka[] = {100, 50, 20, 10, 5, 2};
	double coin [] = {1.0, 0.5, 0.25, 0.10, 0.05, 0.01};
	double amount;
	int n_note = sizeof(note_taka)/sizeof(note_taka[0]);
	int n_coin = sizeof(coin)/sizeof(coin[0]);
	/*double x = .01, y = .01;
	double m = x/y, n=x-y;
	printf("%.2lf\t%.2lf", m, n);*/
	scanf("%lf", &amount);

	printf("NOTAS:\n");
	int i;
	for (i = 0; i < n_note; i++){
		// printf("%.2lf\t\t", amount); //used for checking
		int x = amount / note_taka[i];
		if(amount > 1){
            printf("%d nota(s) de R$ %.2lf\n", x, note_taka[i]);
		} else {
		    printf("0 nota(s) de R$ %0.2lf\n", note_taka[i]);
        }
		amount = amount - (x * note_taka[i]);
	}

	printf("MOEDAS:\n");
	for (i = 0; i < n_coin; i++){
		//printf("%.2lf\t\t", amount); //used for checking
		double x = (round(amount*100))/(coin[i]*100);
		if(amount > 0.00) {
            printf("%d moeda(s) de R$ %0.2lf\n", (int)x, coin[i]);
		} else if (amount == 0.00){
		    printf("0 moeda(s) de R$ %0.2lf\n", coin[i]);
		}
		amount = amount - ((int)x * coin[i]);
	}

	return 0;
}
