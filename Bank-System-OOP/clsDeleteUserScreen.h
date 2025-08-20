#pragma once


#include <iostream>
#include "clsScreen.h"
#include "clsPerson.h"
#include "clsUser.h"
#include "clsInputValidate.h"

class clsDeleteUserScreen : protected clsScreen
{
    

    private:
        static void _PrintUser(clsUser User)
        {
            cout << "\nClient Card:";
            cout << "\n---------------------------------------------";
            cout << "\nFirstName   : " << User.FirstName;
            cout << "\nLastName    : " << User.LastName;
            cout << "\nFull Name   : " << User.FullName();
            cout << "\nEmail       : " << User.Email;
            cout << "\nPhone       : " << User.Phone;
            cout << "\nUserName : " << User.UserName;
            cout << "\nPassword    : " << User.Password;
            cout << "\Permission     : " << User.Permissions;
            cout << "\n---------------------------------------------\n";

        }

    public:
        static void ShowDeleteClientScreen()
        {

            _DrawScreenHeader("\tDelete User Screen");

            string UserName = "";

            cout << "\nPlease Enter User Name: ";
            UserName = clsInputValidate::ReadString();
            while (!clsUser::IsUserExist(UserName))
            {
                cout << "\nUser Name is not found, choose another one: ";
                UserName = clsInputValidate::ReadString();
            }

            clsUser User = clsUser::Find(UserName);
            _PrintUser(User);

            cout << "\nAre you sure you want to delete this User y/n? ";

            char Answer = 'n';
            cin >> Answer;

            if (Answer == 'y' || Answer == 'Y')
            {


                if (User.Delete())
                {
                    cout << "\nUser Deleted Successfully :-)\n";
                    _PrintUser(User);
                }
                else
                {
                    cout << "\nError Client Was not Deleted\n";
                }
            }
        }

    };


