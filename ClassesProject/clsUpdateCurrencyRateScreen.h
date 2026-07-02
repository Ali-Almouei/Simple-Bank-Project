#pragma once
#include<iostream>
#include <string >
#include "clsScreen.h"
#include "clsString.h"
#include "clsCurrency.h"
#include "clsInputValidate.h"

class clsUpdateCurrencyRateScreen:protected clsScreen
{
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
			cout << "Currency Card:\n";
			_PrintCurrency(Currency);
		}
		else
		{
			cout << "\nCurrency Was not Found :-(\n";
		}
		
	}
	static float _ReadNewRate()
		{
		float Rate = 0;
		cout << "Enter New Rate:";
		cin >> Rate;
		return Rate;
		}
public:
	static void ShowUpdateCurrencyRateScreen()
	{
		_DrawScreenHeader("\tUpdate Currency Rate Screen");
		string CurrencyCode = "";
		cout << "Plz Enter Currency Code:";
		CurrencyCode = clsInputValidate<string>::ReadString();
		while (!clsCurrency::IsCurrencyExist(CurrencyCode))
		{
			cout << "Currency Code not found ,Plz Enter Currency Code:";
			CurrencyCode = clsInputValidate<string>::ReadString();
		}
		clsCurrency Currrency = clsCurrency::FindByCode(CurrencyCode);
		_ShowResults(Currrency);
		cout << "Are You Sure you Want to update the rate of this Currency Y/N" << endl;
		char Answer = 'y';
		cin >> Answer;
		if (Answer == 'y' || Answer == 'Y')
		{
			
			cout << "Update Cuurency Rate:\n-----------------------------\n";
			
			Currrency.UpdateRate(_ReadNewRate());
			cout << "\nCurrency Updated Successfuly :-)\n";
			_ShowResults(Currrency);

		}


	}
};

