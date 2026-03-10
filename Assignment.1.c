/*
 ============================================================================
 Name        : 1.c
 Author      : Khushboo Girdhar
 Version     :
 Copyright   : Your copyright notice
 Description : Hello World in C, Ansi-style
 ============================================================================
 */

#include <stdio.h>
#include <stdlib.h>

int main(void) {
		float m1, m2, m3, m4, m5;
		printf("Enter the marks in 5 subjects: \n");
		fflush(stdout);
		scanf("%f%f%f%f%f", &m1, &m2, &m3, &m4, &m5);

		float total= m1+m2+m3+m4+m5;
		float per=total/5;

		char grade=(per>=75?'A':(per>=60?'B':(per>=45?'C':'F')));

		printf("Marks in 5 subjects are: \n");
		printf("m1: %f\n",m1);
		printf("m2: %f\n",m2);
		printf("m3: %f\n",m3);
		printf("m4: %f\n",m4);
		printf("m5: %f\n",m5);
		printf("Total Marks: %f\n",total);
		printf("Percentage: %f\n",per);
		printf("Grade: %c\n",grade);

return 0;

}
