#pragma once

#include <iostream>
#include"clsScreen.h"
#include <iomanip>
#include"clsUser.h"
#include"clsInputValidate.h"

using namespace std;
class clsAddNewUserScreen : protected clsScreen
{

private:

    static short _ReadPermissionsToSet()
    {
        char answer = 'n';
        short permission = 0;
        cout << "Do you want to give fall access? y/n? ";
        cin >> answer;
        if (answer == 'y' || answer == 'Y')
        {
            return -1;
        }

        
        
        cout << "\nDo you want to give access to: ";

        cout << "\nShow Client List? y/n? ";
        cin >> answer;
        if (answer == 'y' || answer == 'Y')
            permission += clsUser::enPermissions::pListClients;

        cout << "\nAdd New Client? y/n? ";
        cin >> answer;
        if (answer == 'y' || answer == 'Y')
            permission += clsUser::enPermissions::pAddNewClient;

        cout << "\nDelete Client? y/n? ";
        cin >> answer;
        if (answer == 'y' || answer == 'Y')
            permission += clsUser::enPermissions::pDeleteClient;

        cout << "\nUpdate Client? y/n? ";
        cin >> answer;
        if (answer == 'y' || answer == 'Y')
            permission += clsUser::enPermissions::pUpdateClient;

        cout << "\nFind Client? y/n? ";
        cin >> answer;
        if (answer == 'y' || answer == 'Y')
            permission += clsUser::enPermissions::peFindClient;

        cout << "\nTransactions Client? y/n? ";
        cin >> answer;
        if (answer == 'y' || answer == 'Y')
            permission += clsUser::enPermissions::pShowTransactionsMenue;

        cout << "\nManage Users? y/n? ";
        cin >> answer;
        if (answer == 'y' || answer == 'Y')
            permission += clsUser::enPermissions::pShowMangeUsers;

        cout << "\nShow Login Register? y/n? ";
        cin >> answer;
        if (answer == 'y' || answer == 'Y')
            permission += clsUser::enPermissions::pLoginRegister;
        

        return permission;
    }

    static void _ReadUserInfo(clsUser& User)
    {
        cout << "\nEnter FirstName: ";
        User.FirstName = clsInputValidate::ReadString();

        cout << "\nEnter LastName: ";
        User.LastName = clsInputValidate::ReadString();

        cout << "\nEnter Email: ";
        User.Email = clsInputValidate::ReadString();

        cout << "\nEnter Phone: ";
        User.Phone = clsInputValidate::ReadString();

        cout << "\nEnter Password: ";
        User.Password = clsInputValidate::ReadString();

        cout << "\nEnter Permissions: ";
        User.Permissions = _ReadPermissionsToSet();
    }

    static void _PrintUser(clsUser User)
    {
        cout << "\nClient Card:";
        cout << "\n___________________";
        cout << "\nFirstName   : " << User.FirstName;
        cout << "\nLastName    : " << User.LastName;
        cout << "\nFull Name   : " << User.FullName();
        cout << "\nEmail       : " << User.Email;
        cout << "\nPhone       : " << User.Phone;
        cout << "\nUserName    : " << User.UserName;
        cout << "\nPassword    : " << User.Password;
        cout << "\nPermissions     : " << User.Permissions;
        cout << "\n___________________\n";

    }

    

public:


    static void ShowAddNewUsersScreen()
    {
        _DrawScreenHeader("\t Add New User Screen");

        string UserName = "";

        cout << "Please Enter UserName: ";
        UserName = clsInputValidate::ReadString();
        while (clsUser::IsUserExist(UserName))
        {
            cout << "UserName already exist, choose another one: ";
            UserName = clsInputValidate::ReadString();
        }

        clsUser NewUser = clsUser::GetAddNewUserObject(UserName);

        _ReadUserInfo(NewUser);

        clsUser::enSaveResults SaveResults;
        SaveResults = NewUser.Save();

        switch (SaveResults)
        {
        case clsUser::enSaveResults::svSucceeded:
            cout << "\nAccount Updated Succesfully :-)\n";
            _PrintUser(NewUser);
            break;

        case clsUser::enSaveResults::svFaildEmptyObject:
            cout << "\nError Account was not save because it's Empty :-(\n";
            break;

        case clsUser::enSaveResults::svFaildAccountNumberExist:
            cout << "\nError Account was not save because it's Exist :-(\n";
            break;
        }

    }
};


