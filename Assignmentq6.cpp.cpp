//============================================================================
// Name        : cpp.cpp
// Author      : Khushboo Girdhar
// Version     :
// Copyright   : Your copyright notice
// Description : Hello World in C++, Ansi-style
//============================================================================

#include <iostream>
using namespace std;

void swap(int *a,int *c){
	int temp=*a;
	*a=*c;
	*c=temp;
}

int main() {
	int x = 10, y = 20, z = 30;

	int *px=&x;
	int *py=&y;
	int *pz=&z;

	cout<<"Before swap, x="<<*px<<", y="<<*py<<", z="<<*pz<<endl;
	cout<<"Addresses Before swap, x="<<&x<<", y="<<&y<<", z="<<&z<<endl;


	swap(*px,*pz);

	cout<<"After swap, x="<<*px<<", y="<<*py<<", z="<<*pz<<endl;
	cout<<"Addresses After swap, x="<<&x<<", y="<<&y<<", z="<<&z<<endl;




}
