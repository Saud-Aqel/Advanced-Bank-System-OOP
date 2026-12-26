#pragma once
#include <iostream>
#include"clsScreen.h"
#include <iomanip>
#include"clsCurrency.h"
#include"clsInputValidate.h"

using namespace std;

class clsFindCurrencyScreen : protected clsScreen
{
private:

    static void _PrintCurrency(clsCurrency Currency)
    {
        cout << "\nCurrency Card:";
        cout << "\n___________________";
        cout << "\nCountry    : " << Currency.Country();
        cout << "\nCode       : " << Currency.CurrencyCode();
        cout << "\nName       : " << Currency.CurrencyName();
        cout << "\nRate(1$) = : " << Currency.Rate();
        cout << "\n___________________\n";

    }

    static void _ShowResults(clsCurrency Currency)
    {
        if (!Currency.IsEmpty())
        {
            cout << "\nCurrency found :-)\n";
        }
        else
        {
            cout << "\nCurrency was not found :-(\n";
        }
        _PrintCurrency(Currency);
    }

public:

    static void ShowFindClientScreen() {

        
        _DrawScreenHeader("\t Find Currency Screen");

        short Answer = 1;
        cout << "\n\nFind By: [1] Code or [2] Country ? ";
        cin >> Answer;

        

        

        if (Answer == 1)
        {
            string CurrencyCode = "";
            cout << "\nPlease Enter CurrencyCode: ";
            CurrencyCode = clsInputValidate::ReadString();
            clsCurrency Currency = clsCurrency::FindByCode(CurrencyCode);
            _ShowResults(Currency);
        }
        else
        {
            string CurrencyCountry = "";
            cout << "\nPlease Enter CurrencyCountry: ";
            CurrencyCountry = clsInputValidate::ReadString();
            clsCurrency Currency = clsCurrency::FindByCountry(CurrencyCountry);
            _ShowResults(Currency);
        }
        
    }

};

