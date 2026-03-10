//============================================================================
// Name        : cpp.cpp
// Author      : Khushboo Girdhar
// Version     :
// Copyright   : Your copyright notice
// Description : Hello World in C++, Ansi-style
//============================================================================

#include <iostream>
using namespace std;

class Box{

	int length;
	int width;
	int height;

public:
	Box(int length, int width, int height): length(length),width(width),height(height)
	{
	}

	int getHeight() const {
		return height;
	}

	void setHeight(int height) {
		this->height = height;
	}

	int getLength() const {
		return length;
	}

	void setLength(int length) {
		this->length = length;
	}

	int getWidth() const {
		return width;
	}

	void setWidth(int width) {
		this->width = width;
	}

	void setDimensions(int length, int width, int height)
	{
		this->length=length;
		this->width=width;
		this->height=height;
	}

	int volume()
	{
		return length*width*height;
	}
};

int main() {

	int l, w, h;
	cout<<"Enter length of the box: "<<endl;
	cin>>l;
	cout<<"Enter width of the box: "<<endl;
	cin>>w;
	cout<<"Enter height of the box: "<<endl;
	cin>>h;

	Box b1(l,w,h);
	b1.setDimensions(l, w, h);
	cout<<"volume of the box is: "<<b1.volume()<<endl;
	return 0;
}

/* Why must intitialization happen before assignment?
 * Ans.
 * Initialization is the process of giving an initial value to the variable at the time of declaration.
 * Assignment, on the other hand, is the process of giving a value to a variable after it has been declared.
 * Initialization: int x=10;
 * Assignment: int x;
 * 					x=10;
 *
 * 		It is always a better approach to initialize the members at the time of declaration as:
 * 			1. It reduces the no. of steps in our code.
 * 			2. A variable must exist before assigning a value to it. Initializing a member creates a space in the memory.
 *
 * 	 When is initialization preferred over assignment?
 * 	 Ans.
 * 	 Initialization is preffered over assignment, when data members are constant or refrences.
 *
 */
