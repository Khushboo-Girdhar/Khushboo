/*
 ============================================================================
 Name        : c.c
 Author      : Khushboo Girdhar
 Version     :
 Copyright   : Your copyright notice
 Description : Hello World in C, Ansi-style
 ============================================================================
 */

#include <stdio.h>
#include <stdlib.h>

int main(void) {
	printf("Size of short int: %zu\n",sizeof(short)); //2
	printf("Size of  int: %zu\n",sizeof(int)); //4
	printf("Size of  long int: %zu\n",sizeof(long int)); //4
	printf("Size of  long long int: %zu\n",sizeof(long long int)); //8
	printf("Size of  unsigned int: %zu\n",sizeof(unsigned int)); //4
	printf("Size of  float: %zu\n",sizeof(float)); //4
	printf("Size of  double: %zu\n",sizeof(double)); //8
	printf("Size of  long double: %zu\n",sizeof(long double)); //12
	printf("Size of  char: %zu\n",sizeof(char)); //1

return 0;


}
