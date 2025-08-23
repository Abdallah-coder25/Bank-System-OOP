#pragma once

#include <iostream>
#include <iomanip>
#include "clsScreen.h"
#include "clsBankClient.h"
#include "clsInputValidate.h"
#include "clsListUsersScreen.h"
#include "clsAddNewUserScreen.h"
#include "clsDeleteUserScreen.h"
#include "clsUpdateUserScreen.h"
#include "clsFindUserScreen.h"

class clsManagerUsersScreen : protected clsScreen
{
private:
    enum enManagerMenueOptions {
        eListUser = 1, eAddNewUser = 2,
        eDeleteUser = 3, eUpdateUser = 4,
        eFindUser ,eMainMenu
    };

    static short _ReadManagerMenueOption()
    {
        cout << setw(37) << left << "" << "Choose what do you want to do? [1 to 6]? ";
        short Choice = clsInputValidate::ReadShortNumberBetween(1, 6, "Enter Number between 1 to 6? ");
        return Choice;
    }
    static void _ShowListUser() {
        clsListUsersScreen::ShowUsersList();
    }
    static void _ShowAddNewUsers() {
        clsAddNewUserScreen::ShowAddNewUserScreen();
    }
    static void _ShowDeleteUser() {
        clsDeleteUserScreen::ShowDeleteClientScreen();
    }
    static void _ShowUpdateUser() {
        clsUpdateUserScreen::ShowUpdateUserScreen();
    }
    static void _ShowFindUser() {
        clsFindUserScreen::ShowFindUserScreen();
    }
    static void _GoBackToManageUsersScreen()
    {
        cout << "\n\nPress any key to go back to Manager User Menue...";
        system("pause>0");
        ShowManagerUsersMenue();
    }
    static void _PerformManagerUserMenueOption(enManagerMenueOptions ManagerUsersOption) {
        switch (ManagerUsersOption) {
        case eListUser:
            system("cls");
            _ShowListUser();
            _GoBackToManageUsersScreen();
            break;
        case eAddNewUser:
            system("cls");
            _ShowAddNewUsers();
            _GoBackToManageUsersScreen();
            break;
        case eDeleteUser:
            system("cls");
            _ShowDeleteUser();
            _GoBackToManageUsersScreen();
            break;
        case eUpdateUser:
            system("cls");
            _ShowUpdateUser();
            _GoBackToManageUsersScreen();
            break;
        case eFindUser:
            system("cls");
            _ShowFindUser();
            _GoBackToManageUsersScreen();
            break;
        case eMainMenu: {
            //No thing
        }
        }
    }
public:

    static void ShowManagerUsersMenue()
    {
        if (!CheckAccessRigth(clsUser::enPermissions::eManage)) {
            return;
        }
        system("cls");
        _DrawScreenHeader("\Manager User Screen");

        cout << setw(37) << left << "" << "===========================================\n";
        cout << setw(37) << left << "" << "\t\t  Manger Menue\n";
        cout << setw(37) << left << "" << "===========================================\n";
        cout << setw(37) << left << "" << "\t[1] List Users.\n";
        cout << setw(37) << left << "" << "\t[2] Add New Users.\n";
        cout << setw(37) << left << "" << "\t[3] Delete User.\n";
        cout << setw(37) << left << "" << "\t[4] Update User.\n";
        cout << setw(37) << left << "" << "\t[5] Find User.\n";
        cout << setw(37) << left << "" << "\t[6] Main Menu.\n";
        cout << setw(37) << left << "" << "===========================================\n";

        _PerformManagerUserMenueOption((enManagerMenueOptions)_ReadManagerMenueOption());
    }

};

