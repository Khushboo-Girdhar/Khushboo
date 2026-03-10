//============================================================================
// Name        : cpp.cpp
// Author      : Khushboo Girdhar
// Version     :
// Copyright   : Your copyright notice
// Description : Hello World in C++, Ansi-style
//============================================================================

#include <iostream>
#include <ostream>
#include<istream>
using namespace std;

class Matrix{

	int** m;


public:
	Matrix(){
		m=new int*[2];
	    for(int i=0;i<2;i++){
	    	m[i]=new int[3];
	    }

	}

	friend istream& operator>>(istream& is, Matrix& other);
	friend ostream& operator<<(ostream& os, Matrix& other);


  Matrix operator+(Matrix& obj){
	  Matrix temp;
	  for(int i=0;i<2;i++){
		  	for(int j=0;j<3;j++){
		  		temp.m[i][j]=m[i][j]+obj.m[i][j];
		  	}
	  }

	  return temp;
  }

  bool operator==(Matrix& obj){
	  for(int i=0;i<2;i++){
	  		  	for(int j=0;j<3;j++){
	  		  		if(m[i][j]!=obj.m[i][j]){
	  		  			return false;
	  		  		}
	  		  	}
  }
	  return true;
  }

	  ~Matrix(){
		  for(int i=0;i<2;i++){
				  delete[] m;
			  }
		  delete[] m;
	  }


};

  istream& operator>>(istream& is, Matrix& other){

	  for(int i=0;i<2;i++){
			  for(int j=0;j<3;j++){
				  is>>other.m[i][j];
			  }
	  }
	   return is;
  }

  ostream& operator<<(ostream& os, Matrix& other){
	  for(int i=0;i<2;i++){
	  			for(int j=0;j<3;j++){
	  				 os<<other.m[i][j]<<" ";
	  			  }
	  			os<<endl;
	  	  }
	  	   return os;
	    }

int main() {
	Matrix m1, m2;

	cout<<"Enter Matrix 1: "<<endl;
	cin>>m1;
	cout<<"Enter Matrix 2: "<<endl;
	cin>>m2;

	cout<<"Matrix 1: "<<endl;
	cout<<m1<<endl;
	cout<<"Matrix 2: "<<endl;
	cout<<m2<<endl;

	Matrix m3=m1+m2;
	cout<<"Matrix m3: "<<endl;
	cout<<m3<<endl;

	cout<<" Is Matrix m1=Matrix m2?: "<<(m1==m2)<<endl;

	return 0;
}
