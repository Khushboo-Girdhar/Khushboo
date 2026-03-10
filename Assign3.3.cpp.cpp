//============================================================================
// Name        : cpp.cpp
// Author      : Khushboo Girdhar
// Version     :
// Copyright   : Your copyright notice
// Description : Hello World in C++, Ansi-style
//============================================================================

#include <iostream>
using namespace std;

int main() {
	int a=10;
	int *ptr=&a; //pointer pointing to variable a
	int &ref=a;  //reference to variable a


	cout<< "Before modification, Value of 'a'= "<<a<<" and value of 'ptr'= "<<*ptr<<endl;
	*ptr=20;
	cout<< "After modification,Value of 'a'= "<<a<<" and value of 'ptr'= "<<*ptr<<endl;

	cout<<"-----------------------------------------------------------------"<<endl;

	cout<< "Before modification, Value of 'a'= "<<a<<" and value of 'ref'= "<<ref<<endl;
	ref=20;
	cout<< "After modification,Value of 'a'= "<<a<<" and value of 'ref'= "<<ref<<endl;


	return 0;
}

/*
 * Two differences between pointer and reference:
 * Ans. 1. Pointers can be null but references cannot be null.
 * 		2. References cannot be resetted but pointers can be resetted
 * 		3. References does not have their own memory location, whereas pointers have memory location of their own.
 *
 * 	 Why references cannot be reseated but pointers can?
 * 	Ans. References cannot be reseated but pointers can,
 * 	because references are not a separate variable. They are just an alias of an already created variable and points to the memory location of that variable.
 * 	On the other hand pointers are separate variable that store the values of another variable.
 * 	Hence, We can make pointer point and store the memory address of a different variable, but refernces cannot do that.
 *
 * 	 Why references cannot be NULL?
 * 	Ans. Refernces are  an alias of a variable, which means it must point to a valid intialized variable that stores a value.
 * 	Hence it cannot be null.
 */
