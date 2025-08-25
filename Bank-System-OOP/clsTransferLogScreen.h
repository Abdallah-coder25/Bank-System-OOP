#pragma once

#include <iostream>
#include <iomanip>
#include "clsScreen.h"
#include "clsBankClient.h"
class clsTransferLogScreen : public clsScreen
{
private:
    static void _PrintLoginRegister(clsBankClient::stTransferLogRecord TransferLogRegister) {
        cout << setw(8) << left << "" << "| " << setw(23) << left << TransferLogRegister.date;
        cout << "| " << setw(8) << left << TransferLogRegister.SourceAccount;
        cout << "| " << setw(8) << left << TransferLogRegister.DestinateurAccounct;
        cout << "| " << setw(8) << left << TransferLogRegister.AmountTransfer;
        cout << "| " << setw(10) << left << TransferLogRegister.NewBalenceToSoucreAccount;
        cout << "| " << setw(10) << left << TransferLogRegister.NewBalenceToDestinateurAccount;
        cout << "| " << setw(8) << left << TransferLogRegister.UserName;
    }

public:
    static void ShowTransferLogRegisterMenue() {
        if (!CheckAccessRigth(clsUser::enPermissions::eTransferLog)) {
            return;
        }
        system("cls");
        _DrawScreenHeader("\t\Transferlog Register Screen");
        vector <clsBankClient::stTransferLogRecord> vTransferLogRegister = clsBankClient::GetTransferLogRegister();
        cout << setw(8) << left << "" << "\n\t================================================================================================================\n";

        cout << setw(8) << left << "" << "| " << left << setw(23) << "Date/Time";
        cout << "| " << left << setw(8) << "s.Acct";
        cout << "| " << left << setw(8) << "d.Acct";
        cout << "| " << left << setw(8) << "Amount";
        cout << "| " << left << setw(10) << "s.Balance";
        cout << "| " << left << setw(10) << "d.Balance";
        cout << "| " << left << setw(8) << "User";

        cout << setw(8) << left << "" << "\n\t================================================================================================================\n";
        if (vTransferLogRegister.size() == 0)
            cout << "\t\t\t\tNo Clients Available In the System!";
        else

            for (clsBankClient::stTransferLogRecord& T : vTransferLogRegister)
            {

                _PrintLoginRegister(T);
                cout << endl;
            }

        cout << setw(8) << left << "" << "\n\t================================================================================================================\n";
    }


};

