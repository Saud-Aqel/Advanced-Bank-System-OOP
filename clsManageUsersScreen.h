#pragma once
#include <iostream>
#include <iomanip>
#include"clsBankClient.h"
#include"clsScreen.h"
#include"clsInputValidate.h"
#include"clsUserListScreen.h"
#include"clsAddNewUserScreen.h"
#include"clsDeleteUserScreen.h"
#include"clsUpdateUserScreen.h"
#include"clsFindUserScreen.h"
#include"clsMainScreen.h"

using namespace std;

class clsManageUsersScreen :protected clsScreen
{
private:

    enum enManageUsersMenueOptions { eListUser = 1, eAddNewUser = 2, eDeleteUser = 3, eUpdateUser = 4, eFindUser = 5, MainMenue = 6 };

    static void _GoBackToManageUsersMenue()
    {
        cout << "\n\nPress any key to go back to Manage users Menue...";
        system("pause>0");
        ShowManageUsers();

    }

    static short _ReadManageUsersMenueOption()
    {
        cout << setw(37) << left << "" << "Choose what do you want to do? [1 to 6]? ";
        short Choice = 0;
        Choice = clsInputValidate::ReadIntNumberBetween(1, 6, "Enter Number Between 1 and 6: ");

        return Choice;
    }

    static void _ShowListUsersScreen()
    {
        clsUserListScreen::ShowUsersList();
    }
    static void _ShowAddNewUsersScreen()
    {
        clsAddNewUserScreen::ShowAddNewUsersScreen();
    }
    static void _ShowDeleteUserScreen()
    {
        clsDeleteUserScreen::ShowDeleteUserScreen();
    }
    static void _ShowUpdateUserScreen()
    {
        clsUpdateUserScreen::ShowUpdateUserScreen();

    }
    static void _ShowFindUserScreen()
    {
        clsFindUserScreen::ShowFindUserScreen();
    }
    
    static void _PerfromManageUsersMenueOption(enManageUsersMenueOptions ManageUsersMenueOption)
    {
        switch (ManageUsersMenueOption)
        {
        case enManageUsersMenueOptions::eListUser:
        {
            system("cls");
            _ShowListUsersScreen();
            _GoBackToManageUsersMenue();
            break;
        }
        case enManageUsersMenueOptions::eAddNewUser:
            system("cls");
            _ShowAddNewUsersScreen();
            _GoBackToManageUsersMenue();
            break;

        case enManageUsersMenueOptions::eDeleteUser:
            system("cls");
            _ShowDeleteUserScreen();
            _GoBackToManageUsersMenue();
            break;

        case enManageUsersMenueOptions::eUpdateUser:
            system("cls");
            _ShowUpdateUserScreen();
            _GoBackToManageUsersMenue();
            break;

        case enManageUsersMenueOptions::eFindUser:
            system("cls");
            _ShowFindUserScreen();
            _GoBackToManageUsersMenue();
            break;

        case enManageUsersMenueOptions::MainMenue:
            system("cls");
            
            break;
        }

    }

public:

    static void ShowManageUsers() {

        if (!CheckAccessRights(clsUser::enPermissions::pShowMangeUsers))
        {
            return;
        }

        system("cls");
        _DrawScreenHeader("\t\tManage Users Screen");

        cout << setw(37) << left << "" << "===========================================\n";
        cout << setw(37) << left << "" << "\t\tManage Users Menu Screen\n";
        cout << setw(37) << left << "" << "===========================================\n";
        cout << setw(37) << left << "" << "\t[1] List Users.\n";
        cout << setw(37) << left << "" << "\t[2] Add New Users.\n";
        cout << setw(37) << left << "" << "\t[3] Delete Users.\n";
        cout << setw(37) << left << "" << "\t[4] Update Users.\n";
        cout << setw(37) << left << "" << "\t[5] Find Users.\n";
        cout << setw(37) << left << "" << "\t[6] Main Menue.\n";
        cout << setw(37) << left << "" << "===========================================\n";
        _PerfromManageUsersMenueOption((enManageUsersMenueOptions)_ReadManageUsersMenueOption());
    }

};

