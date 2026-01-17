#pragma once
#include <iostream>
#include <string>
#include "clsString.h";
#include "clsDate.h";

using namespace std;

class clsInputValidate
{
public:

	// Functions 1 - 4 Is Number Between
	static bool IsNumberBetween(int Number,int From, int To)
	{
		return (Number >= From && Number <= To);
	}
	static bool IsNumberBetween(short Number, short From, short To)
	{
		return (Number >= From && Number <= To);
	}
	static bool IsNumberBetween(double Number, double From, double To)
	{
		return (Number >= From && Number <= To);
	}
	static bool IsNumberBetween(float Number, float From, float To) 
	{
		return (Number >= From && Number <= To);
	}
	// Done

	// Functio 5 Is Date Between  
	static bool IsDateBeween(clsDate Date, clsDate Date1, clsDate Date2)
	{
		if(clsDate::IsDate1BeforeDate2(Date1 , Date2))
		{
			return ( ( clsDate::IsDate1BeforeDate2(Date1, Date) || clsDate::IsDate1EqualDate2(Date1, Date) )
				&&
				( clsDate::IsDate1BeforeDate2(Date, Date2) || clsDate::IsDate1EqualDate2(Date, Date2) ) ) ;
		}
		else if (clsDate::IsDate1BeforeDate2(Date2, Date1))
		{
			return ( clsDate::IsDate1BeforeDate2(Date2, Date) || clsDate::IsDate1EqualDate2(Date, Date2) )
				&&
				( clsDate::IsDate1BeforeDate2(Date, Date1) || clsDate::IsDate1EqualDate2(Date1, Date) ); 
		}
		else if (clsDate::IsDate1EqualDate2(Date1, Date2)) 
		{
			return (clsDate::IsDate1EqualDate2(Date, Date2));
		}
	}
	// Done

	// Functions 6 - 9  Validated Read Functions
	static int ReadIntNumber()
	{
		int Number;
		cout << "\nPlese Enter An Intger Number: ";
		cin >> Number;

		while(cin.fail())  // the fail flag work if their is any failure of the input
		{
			cin.clear(); // it turns the fail flag off
			cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n'); // it empty the buufer
			cout << "\nInvalid Input, Please Enter An Inger Number: "; // iform the user what he has to dose
			cin >> Number; // take the number again
		}

		return Number; // return the number
	} 
	static short ReadShortNumber()
	{
		short Number;
		cout << "\nPlese Enter A Short Number: "; 
		cin >> Number;

		while (cin.fail())  // the fail flag work if their is any failure of the input
		{
			cin.clear(); // it turns the fail flag off
			cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n'); // it empty the buufer
			cout << "\nInvalid Input, Please Enter A Short Number: "; // iform the user what he has to dose
			cin >> Number; // take the number again
		}

		return Number; // return the number
	}
	static double ReadDoubleNumber()
	{
		double Number;
		cout << "\nPlese Enter A Double Number: ";
		cin >> Number;

		while (cin.fail())  // the fail flag work if their is any failure of the input
		{
			cin.clear();    // it turns the fail flag off
			cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n'); // it empty the buufer
			cout << "\nInvalid Input, Please Enter A Double Number: "; // iform the user what he has to dose
			cin >> Number; // take the number again
		}

		return Number; // return the number
	}
	static float ReadFloatNumber()
	{
		float Number;
		cout << "\nPlese Enter A Float Number: ";
		cin >> Number;

		while (cin.fail())  // the fail flag work if their is any failure of the input
		{
			cin.clear();    // it turns the fail flag off
			cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n'); // it empty the buufer
			cout << "\nInvalid Input, Please Enter A Float Number: "; // iform the user what he has to dose
			cin >> Number; // take the number again
		}

		return Number; // return the number
	}
	// Done

	// Functions 10 - 12 Validated Read Functions (Within Range)
	static int ReadIntNumberBetween(int From, int To, string ErrorMessage)
	{
		int Number;
		Number = ReadIntNumber();
		while (Number < From || Number > To)
		{
			cout << ErrorMessage << endl; 
			Number = ReadIntNumber();  
		}
		return Number;
	}
	static double ReadDoubleNumberBetween(double From, double To, string ErrorMessage)
	{
		double Number;
		Number = ReadDoubleNumber();  
		while (Number < From || Number > To)
		{
			cout << ErrorMessage << endl;
			Number = ReadDoubleNumber();  
		}
		return Number;
	}
	static float ReadFloatNumberBetween(float From, float To, string ErrorMessage)
	{
		float Number;
		Number = ReadFloatNumber(); 
		while (Number < From || Number > To)
		{
			cout << ErrorMessage << endl;
			Number = ReadFloatNumber();  
		}
		return Number;
	}
	// Done

	// Function 13  Is Valid Date
	static bool IsValidDate(clsDate Date)
	{
		return clsDate::IsValidDate(Date);
	}
	// Done
};

