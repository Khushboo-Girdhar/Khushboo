//============================================================================
// Name        : cpp.cpp
// Author      : Khushboo Girdhar
// Version     :
// Copyright   : Your copyright notice
// Description : Hello World in C++, Ansi-style
//============================================================================

#include <iostream>
#include <exception>
using namespace std;


class DivideByZeroException: public exception{
	int line;
	string funcName;
	string fileName;
	string message;

public:
	DivideByZeroException(int line,string funcName,string fileName): line(line),funcName(funcName),fileName(fileName){
		message="DivideByZeroException: in "+fileName+" at: "+funcName+" on line: "+to_string(line);
	}

	const char* what() const noexcept override{
		return message.c_str();
	}

};
#define DivideByZeroExc DivideByZeroException(__LINE__,__func__,__FILE__);

	int divide(int a, int b){
		if(b==0)
			throw DivideByZeroExc;
		return a/b;
	}

	int main(){
		try{

			try{
				cout<<divide(10,0)<<endl;
			}catch(const exception& e){
				cout<<"Inside inner catch.."<<endl;
				throw;
			}

		}catch(const exception& e){
			cout<<"Handled in outer catch.."<<endl;
			cerr<<e.what()<<endl;
		}
	}
