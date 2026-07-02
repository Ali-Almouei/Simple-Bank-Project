#pragma once
#include<iostream>
#include <string >
#include "clsScreen.h"
#include "clsString.h"
#include "clsCurrency.h"
#include "clsInputValidate.h"
class clsFindCurrencyScreen:protected clsScreen
{
private:
	static void _PrintCurrency(clsCurrency Currency)
	{
		cout << "--------------------------------------------------\n";
		cout << "Country      :" << Currency.Country() << endl;
		cout << "Currency Code:" << Currency.CurrencyCode() << endl;
		cout << "Currency Name:" << Currency.CurrencyName() << endl;
		cout << "Rate(1$)     :" << Currency.Rate() << endl;
		cout << "--------------------------------------------------\n";

	}
	static void _ShowResults(clsCurrency Currency)
	{
		if (!Currency.IsEmpty())
		{
			cout << "\nCurrency Found :-)\n";
			_PrintCurrency(Currency);
		}
		else
		{
			cout << "\nCurrency Was not Found :-(\n";
		}
	}
public:
	static void  ShowFindCurrencyScreen()
	{
	     _DrawScreenHeader("\t  Find Currency Screen");
		 cout << "\nFind By: [1] Code or [2] Country ? ";
		  short Answer = 1;

		 cin >> Answer;
		 if (Answer == 1)
		 {
			 string CurrencyCode = "";
			 cout << "plz enter Currency Code?\n ";
			 CurrencyCode = clsInputValidate<string>::ReadString();
			 clsCurrency Currency1 = clsCurrency::FindByCode(CurrencyCode);
			 _ShowResults(Currency1);
		 }
		 else
		 {
			 string Country = "";
			 cout << "plz enter Currency Name?\n ";
			 Country = clsInputValidate<string>::ReadString();
			 clsCurrency Currency2 = clsCurrency::FindByCountry(Country);
			 _ShowResults(Currency2);
		 }
		
	}






};

