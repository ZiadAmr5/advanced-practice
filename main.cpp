#include <iostream>
#include <stdexcept>
#include "utils.hpp"
#include <string>
using namespace std;




int main (int argc,char* argv[])


{
	string email;
	cout<<"Enter your email";
	
	while(true)
	{
		cin>>email;
	try
	{

	checkEmail(email);
	cout<<"Valid Email!!!!";
	break;	
		
	}catch(const  exception& e){
	cout<<"Exception Caught: "<<e.what()<<"\n";
	}
	return 0;
}
}
