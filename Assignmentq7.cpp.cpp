//============================================================================
// Name        : cpp.cpp
// Author      : Khushboo Girdhar
// Version     :
// Copyright   : Your copyright notice
// Description : Hello World in C++, Ansi-style
//============================================================================

#include <iostream>
#include <iomanip>
using namespace std;

const float PI = 3.14159f;
float circleArea(float radius);
float circlePerimeter(float radius);

int main() {
	cout<<"Area of circle is "<<fixed << setprecision(4)<<circleArea(7.0)<<endl;
	cout<<"Perimeter of circle is "<<fixed << setprecision(4)<<circlePerimeter(7.0)<<endl;

	//PI=3.0f; //attempt to modify const
}

float circleArea(float radius){

	return PI*radius*radius;
}

float circlePerimeter(float radius){
	return 2*PI*radius;
}
