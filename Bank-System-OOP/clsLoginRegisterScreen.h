#pragma once

#include <iostream>
#include <iomanip>
#include "clsScreen.h"
#include "clsUser.h"
class clsLoginRegister : public clsScreen
{
private:
    static void _PrintLoginRegister(clsUser::stLoginRegister loginRegister) {
        cout << setw(8) << left << "" << "| " << setw(25) << left << loginRegister.date;
        cout << "| " << setw(20) << left << loginRegister.username;
        cout << "| " << setw(12) << left << loginRegister.password;
        cout << "| " << setw(20) << left << loginRegister.permission;
    }

public:
    static void ShowLoginRegisterMenue() {
        if (!CheckAccessRigth(clsUser::enPermissions::eLoginRegister)) {
            return;
        }
        system("cls");
        _DrawScreenHeader("\t\tLogin Register Screen");
        vector <clsUser::stLoginRegister> vLoginRegister = clsUser::GetLoginRegister();
        cout << setw(8) << left << "" << "\n\t=================================================================================================\n";

        cout << setw(8) << left << "" << "| " << left << setw(25) << "Date Time";
        cout << "| " << left << setw(20) << "User name";
        cout << "| " << left << setw(12) << "Password";
        cout << "| " << left << setw(20) << "Permission";
        cout << setw(8) << left << "" << "\n\t=================================================================================================\n";
        if (vLoginRegister.size() == 0)
            cout << "\t\t\t\tNo Clients Available In the System!";
        else

            for (clsUser::stLoginRegister& l : vLoginRegister)
            {

                _PrintLoginRegister(l);
                cout << endl;
            }

        cout << setw(8) << left << "" << "\n\t=================================================================================================\n";
    }


};

