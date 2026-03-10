//============================================================================
// Name        : cpp.cpp
// Author      : Khushboo Girdhar
// Version     :
// Copyright   : Your copyright notice
// Description : Hello World in C++, Ansi-style
//============================================================================

#include <iostream>
using namespace std;

class Employee{
	const int employeeId;
	string name;
	float salary;

public:
	Employee():employeeId(0),name(""),salary(0){

	}
	Employee(int employeeId,string name, float salary):employeeId(employeeId),name(name),salary(salary){
	}

	const int getEmployeeId() const {
		return employeeId;
	}

	const string& getName() const {
		return name;
	}

	void setName(const string &name) {
		this->name = name;
	}

	float getSalary() const {
		return salary;
	}

	void setSalary(float salary) {
		this->salary = salary;
	}

	void display(){

		cout<<"Employee details: "<<endl;
		cout<<"Employee ID: "<<employeeId<<" | Name: "<<name<<" | Salary: "<<salary<<endl;
	}
};

int main() {
	Employee e1(101,"khushboo",50000);
	e1.display();
	Employee e2(102,"Rishabh",70000);
	e2.display();
	return 0;
}


/*
 * Why must const members be initialized in initializer list?
 * Ans.
const member must be initialized at the time of declaration or in the constructor initializer list, as it cannot be
assigned a value in the constructor body.

What happens if you try to assign the value of a const member inside constructor body?
Ans. If we try to assign the value of a const member inside constructor body, we weill get a compile-time error.

Why is initializer list faster than assignment?
Ans. Initializer list is faster than assignment as initialization create the object once and sets it with a value,
whereas assignment first creates teh object and then assigns the value.
Initialization reduces the number of steps and makes the program run faster.
 */
