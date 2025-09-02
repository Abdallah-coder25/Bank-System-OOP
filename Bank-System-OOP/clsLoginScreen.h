#pragma once

#include <iostream>
#include <iomanip>
#include "clsScreen.h"
#include "clsInputValidate.h"
#include "clsUser.h"
#include "string.h"
#include "clsMainScreen.h"
#include"Global.h"

class clsLoginScreen : public clsScreen
{
private:
	static bool _Login() {
        bool LoginFaild = false;
        short i = 0;
        string Username, Password;
        do
        {

            if (LoginFaild)
            {
                i++;
                clsString::ErrorMassage("the user name or password is not Found!\nPlease try again.");
                clsString::NumberOfAttempts("\nyou have only: ", 3 - i);
            }
            if (i == 3) {
                clsString::ErrorMassage("\nYour are Locked after 3 faild trails \n\n");
                return false;
            }
            cout << "Enter Username? ";
            cin >> Username;

            cout << "Enter Password? ";
            cin >> Password;

            CurrentUser = clsUser::Find(Username, Password);

            LoginFaild = CurrentUser.IsEmpty();
       
        } while (LoginFaild);

        CurrentUser.RegisterLogin();
        clsMainScreen::ShowMainMenue();

        return true;

	}
public:
	static bool ShowLoginScreen() {

		system("cls");
		_DrawScreenHeader("\t\tLogin Screen");
         return _Login();
	}
};

