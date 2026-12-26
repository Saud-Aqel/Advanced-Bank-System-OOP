#pragma once
#include <iostream>
#include <iomanip>
#include"clsBankClient.h"
#include"clsScreen.h"
#include"clsMainScreen.h"
#include"clsInputValidate.h"


using namespace std;

class clsDepositScreen :protected clsScreen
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

    static void ShowDepositScreen()
    {
        _DrawScreenHeader("\t Deposit Screen");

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
        cout << "\nPlease enter deposit amount? ";
        Amount = clsInputValidate::ReadDblNumber();

        char Answer = 'n';

        cout << "\n\nAre you sure you want perfrom this transaction? y/n ? ";
        cin >> Answer;

        if (Answer == 'y' || Answer == 'Y')
        {
            Client1.Deposit(Amount);

            cout << "\nAmount Deposited  Successfully.\n"; 
            cout << "\nNew Balance is : " << Client1.AccountBalance << endl;
        }
        
        else
        {
            cout << "\nOperation was cancelled\n";
        }
    }

    
};

