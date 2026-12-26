#pragma once
#include <iostream>
#include"clsScreen.h"
#include"clsBankClient.h"
#include"clsInputValidate.h"

using namespace std;

class clsTransferScreen :protected clsScreen
{

private:

    static void _PrintClient(clsBankClient Client)
    {
        cout << "\nClient Card:";
        cout << "\n___________________";
        cout << "\nFull Name   : " << Client.FullName();
        cout << "\nAcc. Number : " << Client.AccountNumber();
        cout << "\nBalance     : " << Client.AccountBalance;
        cout << "\n___________________\n";
    }

    static string _ReadAccountNumber()
    {
        string AccountNumber = "";
        cout << "\nPlease enter AccountNumber to Transfer From? ";
        AccountNumber = clsInputValidate::ReadString();
        while (!clsBankClient::IsClientExist(AccountNumber))
        {
            cout << "Account number not Found, choose another one: ";
            AccountNumber = clsInputValidate::ReadString();
        }

        return AccountNumber;
    }

    static float _ReadAmmount(clsBankClient SourceClient)
    {
        float ammount = 0;

        cout << "\nEnter ammount to Transfer? ";
        ammount = clsInputValidate::ReadDblNumber();

        while (ammount > SourceClient.AccountBalance)
        {
            cout << "\n\nAmmount Exceed the available Balance, Enter another ammount ? ";
            ammount = clsInputValidate::ReadDblNumber();
        }

        return ammount;
    }

public:

    static void ShowTransferScreen()
    {
        _DrawScreenHeader("\t Transfer Screen");


        clsBankClient SourceClient = clsBankClient::Find(_ReadAccountNumber());
        
        _PrintClient(SourceClient);

        clsBankClient DestinationClient = clsBankClient::Find(_ReadAccountNumber());

        _PrintClient(DestinationClient);

        float ammount = _ReadAmmount(SourceClient);

        cout << "\nAre you sure you want to perform this operation? ";
        char answer = 'n';
        cin >> answer;
        
        if (answer == 'y' || answer == 'Y')
        {
            if (SourceClient.Transfer(ammount, DestinationClient, CurrentUser.UserName))
            {
                cout << "\n\nTransfer done successfully " << endl;
            } 
            else
            {
                cout << "\n\nTransfer Faild" << endl;
            }
        }


        _PrintClient(SourceClient); 
        _PrintClient(DestinationClient);
            
    }

};

