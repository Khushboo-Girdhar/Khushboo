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

void doubleIt(int *n) {
*n = (*n) * 2;
printf("Inside doubleIt: %d\n", *n);
}

int main() {
int num = 7;
doubleIt(&num);
printf("In main after call: %d\n", num);
return 0;
}
