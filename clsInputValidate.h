#pragma once
#pragma warning (disable : 4996)

#include <iostream>
#include"clsDate.h"
#include"clsString.h"

using namespace std;

class clsInputValidate
{
public:

	static bool IsNumberBetween(int Num, int From, int To)
	{
		if (Num >= From && Num <= To)
		{
			return true;
		}
		else
			return false;
	}

	static bool IsNumberBetween(float Num, float From, float To)
	{
		if (Num >= From && Num <= To)
		{
			return true;
		}
		else
			return false;
	}

	static bool IsNumberBetween(double Num, double From, double To)
	{
		if (Num >= From && Num <= To)
		{
			return true;
		}
		else
			return false;
	}

	static bool IsNumberBetween(short Num, short From, short To)
	{
		if (Num >= From && Num <= To)
		{
			return true;
		}
		else
			return false;
	}

	static bool IsDateBetween(clsDate CurrentDate, clsDate From, clsDate To)
	{
		if (clsDate::IsDate1BeforeDate2(To, From)) {
			clsDate::SwapDates(From, To);
		}

		return (clsDate::IsDate1BeforeDate2(From, CurrentDate) || clsDate::IsDatesEqual(From, CurrentDate)) &&
			(clsDate::IsDate1BeforeDate2(CurrentDate, To) || clsDate::IsDatesEqual(CurrentDate, To));
	}

	static int ReadIntNumber(string Errormessage = " Invalid Number enter again\n")
	{
		int Num;
		while (!(cin >> Num))
		{
			
			cin.clear();
			cin.ignore(numeric_limits<std::streamsize>::max(), '\n');
			cout << Errormessage << endl;
		}
		return Num;
	}

	static double ReadDoubleNumber(string Errormessage = " Invalid Number enter again\n")
	{
		double Num;
		while (!(cin >> Num))
		{
			cout << Errormessage << endl;
			cin.clear();
			cin.ignore(numeric_limits<std::streamsize>::max(), '\n');

		}
		return Num;
	}

	static float ReadFloatNumber(string Errormessage = " Invalid Number enter again\n")
	{
		float Num;
		while (!(cin >> Num))
		{
			cout << Errormessage << endl;
			cin.clear();
			cin.ignore(numeric_limits<std::streamsize>::max(), '\n');

		}
		return Num;
	}

	static int ReadIntNumberBetween(int From, int To, string Errormessage = "Number is Not whithin the range , Please try again")
	{
		int Num = ReadIntNumber(" Invalid Number enter again\n");
		while (!IsNumberBetween(Num, From, To))
		{
			cout << Errormessage << endl;
			Num = ReadIntNumber(" Invalid Number enter again\n");

		 }
		return Num;
	}

	static short ReadshortNumberBetween(short From, short To, string Errormessage = "Number is Not whithin the range , Please try again")
	{
		short Num = ReadIntNumber(" Invalid Number enter again\n");
		while (!IsNumberBetween(Num, From, To))
		{
			cout << Errormessage << endl;
			Num = ReadIntNumber(" Invalid Number enter again\n");

		}
		return Num;
	}



	static bool IsValidDate(clsDate Date)
	{
		if(clsDate::IsValidDate(Date));
		{
			return true;
		}
		return false;
	}


	static string ReadString()
	{
		string S1 = "";
		getline(cin >> ws, S1);
		return S1;
	}

};

