	#include<iostream>
	#include <regex>
	#include <string>
	#include <stdexcept>
	#include  "utils.hpp"
	using namespace std;



	string  checkEmail(string s)
	{
		regex pattern(".+@.+\\..+");
		if(regex_match(s,pattern))
		{
			return s;
		}
		else
		
		{
			throw  runtime_error("Invalid Email!");
		}

		
	}
