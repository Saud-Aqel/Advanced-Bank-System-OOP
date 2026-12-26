#pragma once
#include"clsScreen.h"
#include <iomanip>
#include"clsUser.h"
#include"clsInputValidate.h"
#include"clsMainScreen.h"
#include"Global.h"
#include"clsDate.h"

using namespace std;
class clsLoginScreen : protected clsScreen
{
private:


    static bool _Login()
    {
        bool LoginFaild = false;
        int FaildLoginCount = 0;

        string UserName, Pasword;
        do
        {
            
            if (LoginFaild)
            {
                FaildLoginCount++;
                cout << "\nInvalid Username/Pasword\n";
                cout << "You have " << (3 - FaildLoginCount)
                    << " Trials to login.\n\n";
            }

            if (FaildLoginCount == 3)
            {
                cout << "\nYou are locked after " << FaildLoginCount << " faild trials\n";
                return false;
            }

           

            cout << "Enter Username? ";
            cin >> UserName;
            cout << "Enter Pasword? ";
            cin >> Pasword;

            CurrentUser = clsUser::Find(UserName, Pasword);

            LoginFaild= CurrentUser.IsEmpty();
            

        } while (LoginFaild);


        CurrentUser.RegisterLogIn();
        clsMainScreen::ShowMainMenue();

        return true;
    }

public:
    static bool ShowLoginScreen()
    {
        system("cls");
        _DrawScreenHeader("\t Login Screen");
        return _Login();
    }
};