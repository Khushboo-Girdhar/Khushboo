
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
	int  empID;
	string empName;
	double empSalary;

public:
	int getEmpId() const {
		return empID;
	}

	void setEmpId(int empId) {
		empID = empId;
	}

	const string& getEmpName() const {
		return empName;
	}

	void setEmpName(const string &empName) {
		this->empName = empName;
	}

	double getEmpSalary() const {
		return empSalary;
	}

	void setEmpSalary(double empSalary) {
		this->empSalary = empSalary;
	}

	double GrossSalary()
	{
		double gross;
		if(empSalary<=5000)
			gross=empSalary+0.10*empSalary;
		else if(empSalary>5000 && empSalary<=10000)
			gross=empSalary+0.15*empSalary;
		else
			gross=empSalary+0.20*empSalary;

		return gross;
	}

	void addEmployee()
	{
		cout<<"Enter EmployeeId"<<endl;
		cin>>empID;
		cout<<"Enter Employee name: "<<endl;
		cin>>empName;
		cout<<"Enter Employee salary:"<<endl;
		cin>>empSalary;
		setEmpId(empID);
		setEmpName(empName);
		setEmpSalary(empSalary);

	}

	void displayEmployeeDetails()
		{


			cout<<"Employee Id: "<<empID<<endl;
			cout<<"Employee Name: "<<empName<<endl;
			cout<<"Employee Salary: "<<empSalary<<endl;
			cout<<"Employee Gross salary: "<<GrossSalary()<<endl;
		}

	void updateEmployeeInformation(string updatedName,double updatedSalary){

		setEmpName(updatedName);
		setEmpSalary(updatedSalary);
	}
};

int main() {

	Employee emp;
	int choice;
	string name;
	double sal;

	cout<<"Menu Driven Program: "<<endl;
	cout<<"1. Add a new employee"<<endl;
	cout<<"2. Calculate gross salary:"<<endl;
	cout<<"3.Display employee details:"<<endl;
	cout<<"4. Update employee information:"<<endl;
	cout<<"5. Exit the program"<<endl;



do{
	cout<<"Enter your choice"<<endl;
	cin>>choice;

	switch(choice)
	{
	case 1:
		cout<<"Add a new employee"<<endl;
		emp.addEmployee();
		break;
	case 2:
		cout<<"Gross Salary: "<<emp.GrossSalary()<<endl;
		break;
	case 3:
		cout<<"Employee details:"<<endl;
		emp.displayEmployeeDetails();
		break;
	case 4:
		cout<<"Updating Employee information:"<<endl;
		cout<<"Enter updated employee name:"<<endl;
		cin>>name;
		cout<<"Enter updated salary: "<<endl;
		cin>>sal;
		emp.updateEmployeeInformation(name,sal);
		break;
	case 5:
		cout<<"Exiting the program.."<<endl;
		break;
	default:
		cout<<"Invalid choice";
		break;
	}
}while(choice!=5);
	return 0;
}

