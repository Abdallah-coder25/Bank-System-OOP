#pragma once

#include <iostream>
#include <iomanip>
#include "clsScreen.h"
#include "clsBankClient.h"

class clsTransferLog : public clsScreen
{
private:
    static void _PrintLoginRegister(clsBankClient::stTransferlog TransferLog) {
        cout << setw(8) << left << "" << "| " << setw(25) << left << TransferLog.date;
        cout << "| " << setw(15) << left << TransferLog.FromAccount;
        cout << "| " << setw(15) << left << TransferLog.ToAccount;
        cout << "| " << setw(15) << left << TransferLog.BalenceTransfer;
        cout << "| " << setw(15) << left << TransferLog.NewBalenceAfterTransferToSourceAccount;
        cout << "| " << setw(15) << left << TransferLog.NewBalenceAfterDepositForDestinateurAccount;
        cout << "| " << setw(15) << left << TransferLog.UserName;
    }

public:
    static void ShowLoginRegisterMenue() {
        if (!CheckAccessRigth(clsUser::enPermissions::eTransferLog)) {
            return;
        }
        system("cls");
        _DrawScreenHeader("\t\tLogin Register Screen");
        vector <clsBankClient::stTransferlog> vTransferLog = clsBankClient::GetLoginRegister();
        cout << setw(8) << left << "" << "\n\t=================================================================================================\n";

        cout << setw(8) << left << "" << "| " << left << setw(25) << "Date Time";
        cout << "| " << left << setw(20) << "User name";
        cout << "| " << left << setw(12) << "Password";
        cout << "| " << left << setw(20) << "Permission";
        cout << setw(8) << left << "" << "\n\t=================================================================================================\n";
        if (vTransferLog.size() == 0)
            cout << "\t\t\t\tNo Clients Available In the System!";
        else

            for (clsBankClient::stTransferlog& t : vTransferLog)
            {

                _PrintLoginRegister(t);
                cout << endl;
            }

        cout << setw(8) << left << "" << "\n\t=================================================================================================\n";
    }


};

