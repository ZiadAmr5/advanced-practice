#include <iostream>
#include <stdexcept>
#include "utils.hpp"
#include <string>
#include <map>
#include <iostream>

using namespace std;




int main (int argc,char* argv[])



{
	string key;
	string value;
 map<string,string>users;
 string email;
 string pass;
	bool islogin=false;

	
	
	
	while(true)
	{
		
		if(!islogin)
		{
			cout<<"1. Sign in"<<endl;
			cout<<"2. log in"<<endl;
			//cout<<"3. log out"<<endl;
		}

		else
	
		{
			cout<<"1. log in"<<endl;
			cout<<"2.logout"<<endl;
		
		}

 		int input;
		cin >>input;
		if (!islogin)
		{
	
			switch(input)
			{
				case (1):
				{
				cin>>email;
				while(true)
				{
						try
					{

						checkEmail(email);
						cout<<"Valid Email!!!!";
						cin>>pass;
						users[email] = pass;
						cout<<"You have signed up!!, your details are: ";
						cout<<email<<endl;
						cout<<pass<<endl;
						
						break;
						// users.insert(email,pass);
							
		
					}catch(const  exception& e){
						cout<<"Exception Caught: "<<e.what()<<"\n";
						
						

						
						}
						
				}
				break;
			}

				case(2):
				{
					cout<<"Enter your email"<<endl;
					cin>>email;
					cin>>pass;
					key = email;
					value= pass;
					auto it = users.find(key);
					if(it!= users.end())
					{
						if(it->second==pass)
						{
							cout<<users[key];
							cout<<"Logged in!"<<endl;
							islogin=true;
						}
						else
						{
							cout<<"wrogn password!"<<endl;
						}
						

					}
					else{
						cout<<"no matching email";
					}
					
					break;
				}
				default:
				return 0;

			


		

			 
			
			}
		}
		else
		{	
				switch(input)
				{
					case(1):
					{
						islogin=false;
						cout<<"Log out successful";
						break;
					}
					case(2):return 0;
				}
		}

	
	
	}
	return 0;
}	

