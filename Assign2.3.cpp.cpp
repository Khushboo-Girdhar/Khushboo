//============================================================================
// Name        : cpp.cpp
// Author      : Khushboo Girdhar
// Version     :
// Copyright   : Your copyright notice
// Description : Hello World in C++, Ansi-style
//============================================================================

#include <iostream>
using namespace std;


class TollBooth{
	int totalVehicles;
	double totalRevenue;

public:
	double getTotalRevenue() const {
		return totalRevenue;
	}

	void setTotalRevenue(double totalRevenue) {
		this->totalRevenue = totalRevenue;
	}

	int getTotalVehicles() const {
		return totalVehicles;
	}

	void setTotalVehicles(int totalVehicles) {
		this->totalVehicles = totalVehicles;
	}

	void reset(){
		totalVehicles=0;
		totalRevenue=0;
	}
	void vehiclePayingToll(int vehicleType, double tollAmount)
	{
		if(vehicleType==1||vehicleType==2||vehicleType==3)
		{
			totalVehicles++;
			totalRevenue=totalRevenue+tollAmount;

		}
		else
		{
			cout<<"Invalid type..";
		}

		cout<<"Total vehicles: "<<totalVehicles<<endl;
		cout<<"Total revenue: "<<totalRevenue<<endl;
	}
};

int main() {

	TollBooth toll;


	cout<<"Toll Booth Simulation:  ";
	toll.setTotalVehicles(0);
	toll.setTotalRevenue(0);
	int choice;
	cout<<"Menu Driven Program: "<<endl;
	cout<<"1. Add a standard car and collect toll"<<endl;
	cout<<"2. Add a truck and collect toll"<<endl;
	cout<<"3.Add a bus and collect toll"<<endl;
	cout<<"4. Display total cars passed"<<endl;
	cout<<"5. Display total revenue collected"<<endl;
	cout<<"6. Reset booth statistics"<<endl;
	cout<<"7. Exit"<<endl;


do{
	cout<<"Enter your choice"<<endl;
	cin>>choice;

	switch(choice)
	{
	case 1:
		cout<<"Vehicle Type: Car"<<endl;
		cout<<"Toll amount: Rs.180"<<endl;
		toll.vehiclePayingToll(1, 180);
		break;

	case 2:
		cout<<"Vehicle Type: Truck"<<endl;
		cout<<"Toll amount: Rs.300"<<endl;
		toll.vehiclePayingToll(2, 300);
		break;

	case 3:
		cout<<"Vehicle Type: Bus"<<endl;
		cout<<"Toll amount: Rs.350"<<endl;
		toll.vehiclePayingToll(3, 350);
		break;
	case 4:
		cout<<"Total Vehicles Passed: "<<endl;
		toll.getTotalVehicles();
		break;

	case 5:
		cout<<"Total Revenue Collected: "<<endl;
		toll.getTotalRevenue();
		break;
	case 6:
		cout<<"Resetting booth statistics: "<<endl;
		toll.reset();
		break;
	case 7:
		cout<<"Exiting the program.."<<endl;
		break;
	default:
		cout<<"Invalid choice";
		break;
	}
}while(choice!=7);
	return 0;
}
