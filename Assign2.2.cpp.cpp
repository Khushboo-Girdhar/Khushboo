//============================================================================
// Name        : cpp.cpp
// Author      : Khushboo Girdhar
// Version     :
// Copyright   : Your copyright notice
// Description : Hello World in C++, Ansi-style
//============================================================================

#include <iostream>
using namespace std;

class BankAccount{
	int accountNumber;
	string accountHolderName;
	double balance;

public:

	const string& getAccountHolderName() const {
		return accountHolderName;
	}

	void setAccountHolderName(const string &accountHolderName) {
		this->accountHolderName = accountHolderName;
	}

	int getAccountNumber() const {
		return accountNumber;
	}

	void setAccountNumber(int accountNumber) {
		this->accountNumber = accountNumber;
	}

	double getBalance() const {
		return balance;
	}

	void setBalance(double balance) {
		this->balance = balance;
	}

	double deposit(double amount)
	{
		balance+=amount;

		return balance;
	}

	double withdraw(double amount)
		{
			if(balance<amount)
				cout<<"Insufficient balance"<<endl;
			else
				balance-=amount;

			return balance;
		}
	void displayAccountDetails()
	{
		cout<<" Account Number: "<<accountNumber<<endl;
		cout<<"Account Holder name: "<<accountHolderName<<endl;
		cout<<"Balance: "<<balance<<endl;
	}
};

int main() {

	BankAccount bank;
	bank.setAccountNumber(564789665);
	bank.setAccountHolderName("Khushboo");
	bank.setBalance(245679.56);

	cout<<"Account Details: ";
	cout<<"Account Number: "<<bank.getAccountNumber()<<endl;
	cout<<"Account Holder name: "<<bank.getAccountHolderName()<<endl;
	cout<<"Balance: "<<bank.getBalance()<<endl;

	int choice;
	int amount;
	cout<<"Menu Driven Program: "<<endl;
	cout<<"1. Deposit money from an existing account"<<endl;
	cout<<"2. Withdraw money from an existing account"<<endl;
	cout<<"3.Display the account details"<<endl;
	cout<<"4. Exit the program"<<endl;

do{
	cout<<"Enter your choice"<<endl;
	cin>>choice;

	switch(choice)
	{
	case 1:
		cout<<"Enter the amount to be deposited";
		cin>>amount;
		cout<<"Amount after deposit"<<bank.deposit(amount)<<endl;
		break;
	case 2:
		cout<<"Enter the amount to be withdrawn";
		cin>>amount;
		cout<<"Amount after withdraw"<<bank.withdraw(amount)<<endl;
		break;
	case 3:
		bank.displayAccountDetails();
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
