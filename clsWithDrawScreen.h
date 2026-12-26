#pragma once
#include <iostream>
#include <iomanip>
#include"clsBankClient.h"
#include"clsScreen.h"
#include"clsMainScreen.h"
#include"clsInputValidate.h"


using namespace std;

class clsWithDrawScreen :protected clsScreen
{
private:

    static void _PrintClient(clsBankClient Client)
    {
        cout << "\nClient Card:";
        cout << "\n___________________";
        cout << "\nFirstName   : " << Client.FirstName;
        cout << "\nLastName    : " << Client.LastName;
        cout << "\nFull Name   : " << Client.FullName();
        cout << "\nEmail       : " << Client.Email;
        cout << "\nPhone       : " << Client.Phone;
        cout << "\nAcc. Number : " << Client.AccountNumber();
        cout << "\nPassword    : " << Client.PinCode;
        cout << "\nBalance     : " << Client.AccountBalance;
        cout << "\n___________________\n";

    }

    static string _ReadClientAccountNumber()
    {
        string AccountNumber = "";

        cout << "\nPlease enter AccountNumber? ";
        cin >> AccountNumber;
        return AccountNumber;

    }

public:

    static void ShowWithDrawScreen()
    {
        _DrawScreenHeader("\t WithDraw Screen");

        string AccountNumber = _ReadClientAccountNumber();

        vector <clsBankClient> vClients = clsBankClient::GetClientsList();

        while (!clsBankClient::IsClientExist(AccountNumber))
        {
            cout << "\nClient with [" << AccountNumber << "] does not exist.\n";
            AccountNumber = _ReadClientAccountNumber();
        }

        clsBankClient Client1 = clsBankClient::Find(AccountNumber);
        _PrintClient(Client1);

        double Amount = 0;
        cout << "\nPlease enter WithDraw amount? ";
        Amount = clsInputValidate::ReadDblNumber();

        char Answer = 'n';

        cout << "\n\nAre you sure you want perfrom this transaction? y/n ? ";
        cin >> Answer;

        if (Answer == 'y' || Answer == 'Y')
        {
            if (Client1.WithDraw(Amount))
            {
                cout << "\nAmount WithDraw  Successfully.\n";
                cout << "\nNew Balance is : " << Client1.AccountBalance << endl;
            }
            else
            {
                cout << "\nCannot WithDraw  Insuffecient Balance!\n";
                cout << "\nAmount to WithDraw  Is: " << Amount;
                cout << "\nYour Balance Is: " << Client1.AccountBalance << endl;
            }

            
        }

        else
        {
            cout << "\nOperation was cancelled\n";
        }
    }


};

