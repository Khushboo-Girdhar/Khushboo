//============================================================================
// Name        : cpp.cpp
// Author      : Khushboo Girdhar
// Version     :
// Copyright   : Your copyright notice
// Description : Hello World in C++, Ansi-style
//============================================================================

#include <iostream>
using namespace std;

class Student{

	int rollno;
	string name;
	float marks;

public:

	Student():rollno(0),name(""),marks(0){}
	Student(int rollno,string name, float marks){
		this->rollno=rollno;
		this->name=name;
		this->marks=marks;
	}

	float getMarks() const {
		return marks;
	}

	void setMarks(float marks) {
		this->marks = marks;
	}

	const string& getName() const {
		return name;
	}

	void setName(const string &name) {
		this->name = name;
	}

	int getRollno() const {
		return rollno;
	}

	void setRollno(int rollno) {
		this->rollno = rollno;
	}

	void print(){
	cout<<"Student details: "<<endl;
	cout<<"Rollno: "<<rollno<<" | Name: "<<name<<" | Marks: "<<marks<<endl;
	}
};

int main() {

		Student s1;
		s1.print();

		Student s2(101,"khushboo",55);
		s2.print();

		Student s3(102,"Rishabh",62);
		s3.print();
	return 0;
}

/*  When does compiler generate a default constructor?
 * Ans. Compiler generates a default constructor when no constructor is explicitly defined by the programmer.
 *
 *  When does it NOT generate one?
 * Ans. Compiler does not generate a default constructor in case when it is explicity written by teh programmer.
 *
 *  Can constructors be overloaded?
 * ans.
 * Yes, constructors can be overloaded and the process of overloading constructors is called constructor overloading.
 * e.g.
 * class Student{
	int rollno;
	string name;
	float marks;
public:
	Student(){  //default constructor
	}
	Student(int rollno,string name, float marks){  //paarmeterized constructor
		this->rollno=rollno;
		this->name=name;
		this->marks=marks;
	}
 */
