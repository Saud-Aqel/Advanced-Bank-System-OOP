#pragma once

#include"clsScreen.h"
#include <iomanip>
#include"clsCurrency.h"
#include"clsInputValidate.h"

using namespace std;
class clsUpdateRateScreen : protected clsScreen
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

    static float _ReadRate()
    {
        float NewRate = 0;

        cout << "Ente New Rate: ";
        NewRate = clsInputValidate::ReadDblNumber();

        return NewRate;
    }

public:
    static void ShowUpdateCurrencyScreen() {

        _DrawScreenHeader("\t Update Currency Screen");

        string CurrencyCode = "";
        cout << "Please Enter Currency Code: ";
        CurrencyCode = clsInputValidate::ReadString();
        while (!clsCurrency::IsCurrencyExist(CurrencyCode))
        {
            cout << "Currency Code not Found, choose another one: ";
            CurrencyCode = clsInputValidate::ReadString();
        }

        clsCurrency Currency = clsCurrency::FindByCode(CurrencyCode);
        _PrintCurrency(Currency);

        char Answer = 'n';

        cout << "\nAre you sure you want to update the rate of this Currency y/n? ";
        cin >> Answer;

        if (Answer == 'y' || Answer == 'Y')
        {
            cout << "\n\nUpdate Currency Info:\n";
            cout << "-------------------------\n";

            Currency.UpdateRate(_ReadRate());

            cout << "\nCurrency Rate Updated Succesfully :-)\n";
            _PrintCurrency(Currency);
        }

    }

};



