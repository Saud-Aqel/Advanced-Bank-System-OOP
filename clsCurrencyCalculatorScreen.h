#pragma once
#include <iostream>
#include"clsScreen.h"
#include"clsCurrency.h"
#include"clsInputValidate.h"

using namespace std;

class clsCurrencyCalculatorScreen : protected clsScreen
{
private:

    static void _PrintCurrencyCard(clsCurrency Currency, string Titel)
    {
        cout << "\n" << Titel;
        cout << "\n___________________";
        cout << "\nCountry    : " << Currency.Country();
        cout << "\nCode       : " << Currency.CurrencyCode();
        cout << "\nName       : " << Currency.CurrencyName();
        cout << "\nRate(1$) = : " << Currency.Rate();
        cout << "\n___________________\n\n";

    }

    static clsCurrency _GetCurrency(string Message)
    {
        string CurrencyCode;
        cout << Message << endl;

        CurrencyCode = clsInputValidate::ReadString();
        while (!clsCurrency::IsCurrencyExist(CurrencyCode))
        {
            cout << "Currency Code not found please Enter another one:\n";
            CurrencyCode = clsInputValidate::ReadString();
        }
        clsCurrency Currency = clsCurrency::FindByCode(CurrencyCode);

        return Currency;
    }

    static float _ReadAmount()
    {
        float Amount = 0;
        cout << "\nEnter Amount to Exchange: ";
        Amount = clsInputValidate::ReadDblNumber();

        return Amount;
    }

    static void _PrintCalculationsResults(float Amount, clsCurrency Currency1, clsCurrency Currency2)
    {
        _PrintCurrencyCard(Currency1, "Convert From");

        float AmountInUSD = Currency1.ConvertToUSD(Amount);

        cout << Amount << " " << Currency1.CurrencyCode() 
            << " = " << AmountInUSD << " " << "USD" << endl;

        if (Currency2.CurrencyCode() == "USD")
        {
            return;
        }

        cout << "\nConverting From USD to\n";

        _PrintCurrencyCard(Currency2, "To");

        float AmountInCurrency2 = Currency1.ConvertToOtherCurrency(Amount, Currency2);

        cout << endl << Amount << " " << Currency1.CurrencyCode() 
            << " = " << AmountInCurrency2 << " " << Currency2.CurrencyCode() ;


    }

public:

    static void CurrencyCalculatorScreen()
    {
        

        string CurrencyCode1, CurrencyCode2;
        char Continue = 'y';
        while (Continue == 'y' || Continue == 'Y')
        {
            system("cls");

            _DrawScreenHeader("\t Currency Calculator Screen");
            

            clsCurrency CurrencyFrom = _GetCurrency("please Enter Currency1 Code:\n");
            clsCurrency CurrencyTo = _GetCurrency("\nplease Enter Currency2 Code:\n");
            float Amount = _ReadAmount();


            _PrintCalculationsResults(Amount, CurrencyFrom, CurrencyTo);

            
            cout << "\n\nDo you want to perform another calculation? y/n ? ";
            cin >> Continue;

        };

        

    }

};

