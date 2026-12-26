#pragma once
#include <iostream>
#include <iomanip>
#include"clsScreen.h"
#include"clsBankClient.h"

using namespace std;

class clsTransferRegisterScreen :protected clsScreen
{
private:

    static void _PrintTransferRegisterLine(clsBankClient::stTransferRegisterRecord TransferRegisterRecord)
    {

        cout << setw(8) << left << "" << "| " << setw(23) << left << TransferRegisterRecord.DateTime;
        cout << "| " << setw(8) << left << TransferRegisterRecord.SourceAcct;
        cout << "| " << setw(8) << left << TransferRegisterRecord.DestinationAcct;
        cout << "| " << setw(8) << left << TransferRegisterRecord.Ammount;
        cout << "| " << setw(10) << left << TransferRegisterRecord.SourceBala;
        cout << "| " << setw(10) << left << TransferRegisterRecord.DestinationBala;
        cout << "| " << setw(8) << left << TransferRegisterRecord.UserName;
    }

public:

    static void ShowTransferRegisterScreen()
    {
        
        vector <clsBankClient::stTransferRegisterRecord> vTransferRegisterRecord = clsBankClient::GetTransferRegisterList();

        string Title = "\t Transfer Register Screen";
        string SubTitle = "\t   (" + to_string(vTransferRegisterRecord.size()) + ") Record(s).";

        _DrawScreenHeader(Title, SubTitle);

        cout << setw(8) << left << "" << "\n\t_______________________________________________________";
        cout << "_________________________________________\n" << endl;

        cout << setw(8) << left << "" << "| " << left << setw(23) << "Date/Time";
        cout << "| " << left << setw(8) << "s.Acct";
        cout << "| " << left << setw(8) << "d.Acct";
        cout << "| " << left << setw(8) << "Amount";
        cout << "| " << left << setw(10) << "s.Balance";
        cout << "| " << left << setw(10) << "d.Balance";
        cout << "| " << left << setw(8) << "User";
        cout << setw(8) << left << "" << "\n\t_______________________________________________________";
        cout << "_________________________________________\n" << endl;

        if (vTransferRegisterRecord.size() == 0)
            cout << "\t\t\t\tNo Transfer Available In the System!";
        else

            for (clsBankClient::stTransferRegisterRecord TransferRegisterRecord : vTransferRegisterRecord)
            {
                _PrintTransferRegisterLine(TransferRegisterRecord);
                cout << endl;
            }

        cout << setw(8) << left << "" << "\n\t_______________________________________________________";
        cout << "_________________________________________\n" << endl;

    }

};



