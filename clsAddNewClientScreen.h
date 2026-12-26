#pragma once

#include <iostream>
#include"clsScreen.h"
#include <iomanip>
#include"clsBankClient.h"
#include"clsInputValidate.h"

using namespace std;
class clsAddNewClientScreen : protected clsScreen
{

private:
    static void _ReadClientInfo(clsBankClient& Client)
    {
        cout << "\nEnter FirstName: ";
        Client.FirstName = clsInputValidate::ReadString();

        cout << "\nEnter LastName: ";
        Client.LastName = clsInputValidate::ReadString();

        cout << "\nEnter Email: ";
        Client.Email = clsInputValidate::ReadString();

        cout << "\nEnter Phone: ";
        Client.Phone = clsInputValidate::ReadString();

        cout << "\nEnter PinCode: ";
        Client.PinCode = clsInputValidate::ReadString();

        cout << "\nEnter AccountBalance: ";
        Client.AccountBalance = clsInputValidate::ReadDblNumber();
    }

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

public:
    

    static void ShowAddNewClientsScreen()
    {
        if (!CheckAccessRights(clsUser::enPermissions::pAddNewClient))
        {
            return;
        }


        _DrawScreenHeader("\t Add New Client Screen");

        string AccountNumber = "";

        cout << "Please Enter Client AccountNumber: ";
        AccountNumber = clsInputValidate::ReadString();
        while (clsBankClient::IsClientExist(AccountNumber))
        {
            cout << "Account number already exist, choose another one: ";
            AccountNumber = clsInputValidate::ReadString();
        }

        clsBankClient NewClient = clsBankClient::GetAddNewClientObject(AccountNumber);

        _ReadClientInfo(NewClient);

        clsBankClient::enSaveResults SaveResults;
        SaveResults = NewClient.Save();

        switch (SaveResults)
        {
        case clsBankClient::enSaveResults::svSucceeded:
            cout << "\nAccount Updated Succesfully :-)\n";
            _PrintClient(NewClient);
            break;

        case clsBankClient::enSaveResults::svFaildEmptyObject:
            cout << "\nError Account was not save because it's Empty :-(\n";
            break;

        case clsBankClient::enSaveResults::svFaildAccountNumberExist:
            cout << "\nError Account was not save because it's Exist :-(\n";
            break;
        }

    }
};

