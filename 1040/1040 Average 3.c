/*
beecrowd | 1040
Average 3
Adapted by Neilor Tonin, URI  Brazil
Timelimit: 1
Read four numbers (N1, N2, N3, N4), which one with 1 digit after the decimal point,
corresponding to 4 scores obtained by a student. Calculate the average with weights 2, 3, 4 e 1 respectively,
for these 4 scores and print the message "Media: " (Average), followed by the calculated result.
If the average was 7.0 or more, print the message "Aluno aprovado."
(Approved Student). If the average was less than 5.0, print the message: "Aluno reprovado."
(Reproved Student). If the average was between 5.0 and 6.9, including these, the program must print the message "Aluno em exame." (In exam student).
In case of exam, read one more score. Print the message "Nota do exame: " (Exam score) followed by the typed score. Recalculate the average (sum the exam score with the previous calculated average and divide by 2) and print the message “Aluno aprovado.” (Approved student) in case of average 5.0 or more) or "Aluno reprovado." (Reproved student) in case of average 4.9 or less. For these 2 cases (approved or reproved after the exam) print the message "Media final: " (Final average) followed by the final average for this student in the last line.
Input
The input contains four floating point numbers that represent the students' grades.
Output
Print all the answers with one digit after the decimal point.
Input Sample			Output Sample
2.0 4.0 7.5 8.0			Media: 5.4
6.4						Aluno em exame.
						Nota do exame: 6.4
						Aluno aprovado.
						Media final: 5.9

2.0 6.5 4.0 9.0			Media: 4.8
						Aluno reprovado.
9.0 4.0 8.5 9.0			Media: 7.3
						Aluno aprovado
*/
#include <stdio.h>
int main (){
	double n1, n2, n3, n4, re;
	scanf("%lf %lf %lf %lf", &n1, &n2, &n3, &n4);
	double a = (n1*2 + n2*3 + n3*4 + n4*1)/10;
	//int b = round(a);
	//a = b/10.0;
	printf("Media: %.1lf\n", a);
	//printf("\tn1 round up = %.1lf\n", round(n1));

	//a = round(a*10);
	if(a >= 7){
		printf("Aluno aprovado.\n");
	} else if (a < 5){
		printf("Aluno reprovado.\n");
	} else {
		printf("Aluno em exame.\n");
		scanf("%lf", &re);
		printf("Nota do exame: %0.1lf\n",re);
		double mf = (a+re)/2;
		if(mf >= 5){
			printf("Aluno aprovado.\nMedia final: %.1lf\n", mf);
		} else {
			printf("Aluno reprovado.\nMedia final: %.1lf\n", mf);
		}
	}

	return 0;
}
