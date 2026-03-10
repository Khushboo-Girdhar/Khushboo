//============================================================================
// Name        : 1.cpp
// Author      : Khushboo Girdhar
// Version     :
// Copyright   : Your copyright notice
// Description : Hello World in C++, Ansi-style
//============================================================================

#include <iostream>
using namespace std;
class Employee{
	int id;
	string name;
	mutable int accessCount;

public:
	Employee():id(0),name(""),accessCount(0){} //default constructor
	Employee(int id, string name, int accessCount):id(id),name(name), accessCount(accessCount){}  //parameterized constructor
	Employee(const Employee& emp){
		id=emp.id;
		name=emp.name;
		accessCount=emp.accessCount;
	}

	 void display() const{
		 accessCount++;
		 cout<<"ID: "<<id<<" | "<<"Name: "<<name<<endl;
		 cout<<"AccessCount: "<<accessCount<<endl;

	}
};


int main() {

	Employee e1(101,"Khushboo",0);
	e1.display();
	e1.display();
	e1.display();
	Employee e2(e1);
	e2.display();
	Employee e3=e1;

	cout<<"Address of e1: "<<&e1<<endl;
	cout<<"Address of e2: "<<&e2<<endl;
	cout<<"Address of e3: "<<&e3<<endl;


	return 0;
}
