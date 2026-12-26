#pragma once
#include <iostream>
#include <iomanip>
#include"clsScreen.h"
#include"clsListCurrenciesScreen.h"
#include"clsFindCurrencyScreen.h"
#include"clsUpdateRateScreen.h"
#include"clsCurrencyCalculatorScreen.h"

using namespace std;

class clsCurrencyExhangeScreen :protected clsScreen
{
private:

    enum enCurrencyMenueOptions { eListCurrencies = 1, eFindCurrency = 2,  eUpdateRate = 3, eCurrencyCalculator = 4, eMainMenue = 5 };

    static void _GoBackToCurrencyMenue()
    {
        cout << "\n\nPress any key to go back to Currency Menue...";
        system("pause>0");
        ShowCurrencyExhangeScreen();

    }

    static void _ShowListCurrenciesScreen()
    {
        clsListCurrenciesScreen::ShowCurrenciesList();
    }

    static void _ShowFindCurrencyScreen()
    {
        clsFindCurrencyScreen::ShowFindClientScreen();
    }

    static void _ShowUpdateRateScreen()
    {
        clsUpdateRateScreen::ShowUpdateCurrencyScreen();
    }

    static void _ShowCurrencyCalculatorScreen()
    {
        clsCurrencyCalculatorScreen::CurrencyCalculatorScreen();
    }


    static short _ReadCurrencyMenueOption()
    {
        cout << setw(37) << left << "" << "Choose what do you want to do? [1 to 5]? ";
        short Choice = 0;
        Choice = clsInputValidate::ReadIntNumberBetween(1, 5, "Enter Number Between 1 and 5: ");

        return Choice;
    }

    static void _PerfromCurrencyMenueOption(enCurrencyMenueOptions CurrencyMenueOption)
    {
        switch (CurrencyMenueOption)
        {
        case enCurrencyMenueOptions::eListCurrencies:
        {
            system("cls");
            _ShowListCurrenciesScreen();
            _GoBackToCurrencyMenue();
            break;
        }
        case enCurrencyMenueOptions::eFindCurrency:
            system("cls");
            _ShowFindCurrencyScreen();
            _GoBackToCurrencyMenue();
            break;

        case enCurrencyMenueOptions::eUpdateRate:
            system("cls");
            _ShowUpdateRateScreen();
            _GoBackToCurrencyMenue();
            break;

        case enCurrencyMenueOptions::eCurrencyCalculator:
            system("cls");
            _ShowCurrencyCalculatorScreen();
            _GoBackToCurrencyMenue();
            break;

        case enCurrencyMenueOptions::eMainMenue:


            break;
        }

    }

public:

	static void ShowCurrencyExhangeScreen()
	{
        system("cls");
        _DrawScreenHeader("\t\tCurrency Exhange Main Screen");

        cout << setw(37) << left << "" << "===========================================\n";
        cout << setw(37) << left << "" << "\t\tCurrency Exhange Menue\n";
        cout << setw(37) << left << "" << "===========================================\n";
        cout << setw(37) << left << "" << "\t[1] List Currencies.\n";
        cout << setw(37) << left << "" << "\t[2] Find Currency.\n";
        cout << setw(37) << left << "" << "\t[3] Update Rate.\n";
        cout << setw(37) << left << "" << "\t[4] Currency Calculator.\n";
        cout << setw(37) << left << "" << "\t[5] Main Menue.\n";
        cout << setw(37) << left << "" << "===========================================\n";
        _PerfromCurrencyMenueOption((enCurrencyMenueOptions)_ReadCurrencyMenueOption());
	}
};

