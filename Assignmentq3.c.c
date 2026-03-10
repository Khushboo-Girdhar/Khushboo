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

float celsiusToFahrenheit(float c);  //function prototype
float fahrenheitToCelsius(float f);  //function prototype

int main() {

	float f, c;


	printf("Enter temperature in celcius for conversion to farenheit: ");
	fflush(stdout);
	scanf("%f",&c);
	printf("\nTemperature in Fahrenheit: %.2f\n",celsiusToFahrenheit(c));

	printf("Enter temperature in fahrenheit for conversion to celcius: ");
	scanf("%f",&f);
	printf("\nTemperature in Celcius: %.2f\n",fahrenheitToCelsius(f));

}

float celsiusToFahrenheit(float c){

	float f=(c*9/5)+32;

	return f;
}

float fahrenheitToCelsius(float f){

	float c= (f-32)*5/9;

	return c;
}
