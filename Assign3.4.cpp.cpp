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

 //Allocation and deallocation using new
	int* arr=new int[5];

	cout<<"Enter elements of the array: "<<endl;
	for(int i=0;i<5;i++){

		cin>>arr[i];
	}

	cout<<"The elements of the array are: "<<endl;
		for(int i=0;i<5;i++){

			cout<< arr[i]<<" ";
		}

		delete[] arr;

	//Allocation and deallocation using malloc

		int* arr1=(int* )malloc(sizeof(int[5]));
		cout<<"Enter elements of the array: "<<endl;
		for(int i=0;i<5;i++){

			cin>>arr1[i];
		}

		cout<<"The elements of the array are: "<<endl;
		for(int i=0;i<5;i++){

			cout<< arr1[i]<<" "<<endl;
		}

		free(arr1);

}

/*
 *  Why constructors are not called when using malloc?
 * Ans. Constructors are not called when using malloc because malloc is used for dynamic memory allocation in C, and constructors are not valid in C language.
 *
 *  Why new is preferred in C++?
 * Ans. new is preferred in C++ as it is designed for C++ objects that call the constructor upon teh allocation of memory to teh object.
 *
 * Difference in return types and initialization.
 * Ans.
 * malloc does not call any constructor to initialize the memory whereas new calls the constructor to initialize the memory.
 * malloc returns a void pointer that needs type casting whereas new returns the pointer of a specific type and needs no type casting.
 * memory allocated with malloc must be freed with free() and memory allocated with new must be freed with delete.
 *
 * Why malloc cannot initialize complex types
 * Ans.
 * malloc cannot initialize complex types as complex types require proper intialization suing constructors, and malloc does not make use of constructors.


