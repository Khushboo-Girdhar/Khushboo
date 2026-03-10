//============================================================================
// Name        : cpp.cpp
// Author      : Khushboo Girdhar
// Version     :
// Copyright   : Your copyright notice
// Description : Hello World in C++, Ansi-style
//============================================================================

#include <iostream>
#include <fstream>
using namespace std;

class Student{

	int roll;
	string name;
	float marks;

public:
	Student():roll(0),name(""),marks(0){}
	Student(int roll,string name,float marks):roll(roll),name(name),marks(marks){}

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

		int getRoll() const {
			return roll;
		}

		void setRoll(int roll) {
			this->roll = roll;
		}

	void acceptData(){
		cout<<"Enter rollno: "<<endl;
		cin>>roll;
		cout<<"Enter name: "<<endl;
		cin.ignore();
		getline(cin,name);
		cout<<"Enter marks: "<<endl;
		cin>>marks;

		setRoll(roll);
		setName(name);
		setMarks(marks);
	}
//	void displayData(){
//		cout<<"Student Information: "<<endl;
//		cout<<"Roll no: "<<roll<<" | Name: "<<name<<" | Marks: "<<marks<<endl;
//	}

	~Student(){
		cout<<"Destroying student..."<<endl;
	}


};

int main() {

	Student *s=new Student[3];

	ofstream ofs;

	ofs.open("students.txt",ios::app);

	for(int i=0;i<3;i++)
	{
		s[i].acceptData();
	}
	for(int i=0;i<3;i++)
		{
			ofs<<"Roll no: "<<s[i].getRoll()<<" | Name: "<<s[i].getName()<<" | Marks: "<<s[i].getMarks()<<endl;
		}

	ofs.close();

	ifstream ifs;
	ifs.open("students.txt",ios::app);
	string line;
		while(getline(ifs,line))
		{
			cout<<line<<endl;
		}
	ifs.close();

	delete[] s;

	return 0;
}
