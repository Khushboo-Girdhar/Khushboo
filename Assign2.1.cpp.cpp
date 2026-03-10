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
	string name;
	int rollno;
	float marks;
	char grade;

public:
	char getGrade() const {
		return grade;
	}

	void setGrade(char grade) {
		this->grade = grade;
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
	void acceptData()
	{
		cout<<"Enter name";
		cin>>name;
		cout<<"Enter rollno";
		cin>>rollno;
		cout<<"Enter marks";
		cin>>marks;

		setName(name);
		setRollno(rollno);
		setMarks(marks);
	}

	void calculateGrade()
	{  acceptData();
		if(marks>=90 && marks<=100)
			grade='A';
		else if(marks>=80)
			grade='B';
		else if(marks>=70)
			grade='C';
		else if(marks>=60)
			grade='D';
		else
			grade='E';

		cout<<"Grade is:"<<grade<<endl;
	}

	void displayData()
	{

		calculateGrade();
		cout<<"Name: "<<name<<endl;
		cout<<"Rollno: "<<rollno<<endl;
		cout<<"Marks: "<<marks<<endl;
		cout<<"Grade: "<<grade<<endl;
	}

};

int main() {

	Student s;
	int choice;

	cout<<"Menu Driven Program: "<<endl;
	cout<<"1. Accept Information"<<endl;
	cout<<"2. Display Information"<<endl;
	cout<<"3.Calculate Grade"<<endl;
	cout<<"4.Exit the program"<<endl;

do{
	cout<<"Enter your choice"<<endl;
	cin>>choice;

	switch(choice)
	{
	case 1:
		s.acceptData();
		break;
	case 2:
		s.displayData();
		break;
	case 3:
		s.calculateGrade();
		break;
	case 4:
		cout<<"Exiting the program.."<<endl;
		break;
	default:
		cout<<"Invalid choice";
		break;
	}
}while(choice!=4);
	return 0;
}
