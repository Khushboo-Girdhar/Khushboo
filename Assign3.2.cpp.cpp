//============================================================================
// Name        : cpp.cpp
// Author      : Khushboo Girdhar
// Version     :
// Copyright   : Your copyright notice
// Description : Hello World in C++, Ansi-style
//============================================================================

#include <iostream>
using namespace std;

class Swap{
	int a , b;

public:
	Swap(int a, int b): a(a),b(b){

	}

	int getA() const {
		return a;
	}

	void setA(int a) {
		this->a = a;
	}

	int getB() const {
		return b;
	}

	void setB(int b) {
		this->b = b;
	}

	void swapByValue(int a, int b){
		int temp=a;
		a=b;
		b=temp;
		cout<<"Inside swap by value: a= "<<a<<", b= "<<b<<endl;

	}
	void swapByAddress(int *a, int *b){
		int temp=*a;
		*a=*b;
		*b=temp;
		cout<<"Inside swap by address: a= "<<*a<<", b= "<<*b<<endl;

	}

	void swapByReference(int &a, int &b){
		int temp=a;
		a=b;
		b=temp;
		cout<<"Inside swap by reference: a= "<<a<<", b= "<<b<<endl;
	}
};

int main() {

	int a, b;
	cout<<"Enter two numbers to swap: "<<endl;
	cin>>a>>b;

	Swap s1(a,b);

	cout<<"Before Swap : a= "<<a<<", b= "<<b<<endl;
	s1.swapByValue(a, b);
	cout<<"After swap by value, inside main(): a= "<<a<<", b= "<<b<<endl;

	s1.swapByAddress(&a, &b);
	cout<<"After swap by address, inside main(): a= "<<a<<", b= "<<b<<endl;

	s1.swapByReference(a,b);
	cout<<"After swap by reference, inside main(): a= "<<a<<", b= "<<b<<endl;


	return 0;
}

/*
 * Explain how reference variables act as aliases and how that affects swapByReference().
 * Ans.
 * A reference variable does not create a new variable, it gives another name and point to the same memory location:
 * e.g. int a=10;
 *      int &ref=a;
 *      Here 'ref' and 'a' point to the same meory location.
 *      changing 'ref' changes the value of 'a' too.
 *
 *      in the above example, method swapByReference() looks like this:
 *      void swapByReference(int &a, int &b){
		int temp=a;
		a=b;
		b=temp;
	}
 *      In the main(), method call was:
 *      s1.swapByReference(a,b);
 *      Now here the 'a', 'b' parameters passed to teh function call are alias of the  arguments 'a' and 'b' passed in the function definition.
 *
 *
 */
