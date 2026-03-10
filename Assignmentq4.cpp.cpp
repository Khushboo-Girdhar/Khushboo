//============================================================================
// Name        : cpp.cpp
// Author      : Khushboo Girdhar
// Version     :
// Copyright   : Your copyright notice
// Description : Hello World in C++, Ansi-style
//============================================================================

#include <iostream>
using namespace std;

void findMinMax(int a, int b, int c, int &minVal, int &maxVal);

int main() {

	int lo, hi;
	int a,b,c;

	cout<<" Enter the three numbers"<<endl;
	cin>>a>>b>>c;

	findMinMax(a,b,c,lo,hi);

	cout<<"Minimum Value: "<<lo<<endl;
	cout<<"Maximum Value: "<<hi<<endl;


}

void findMinMax(int a, int b, int c, int &minVal, int &maxVal) {

	minVal=a;
	if(b<minVal)
		minVal=b;
	if(c<minVal)
		minVal=c;

	maxVal=a;
	if(b>maxVal)
		maxVal=b;
		if(c>maxVal)
			maxVal=c;
}
