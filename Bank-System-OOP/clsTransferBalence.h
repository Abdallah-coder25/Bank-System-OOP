#pragma once
#pragma once
#include <iostream>
#include <iomanip>
#include "clsBankClient.h"
#include "clsScreen.h"
#include "clsInputValidate.h"

class clsTransferBalence : protected clsScreen
{

private:

    static void _PrintInfoClient(clsBankClient& Client)
    {
        cout << "\nClient Card:";
        cout << "\n---------------------------------------------";
        cout << "\nFull Name   : " << Client.FullName();
        cout << "\nAcc. Number : " << Client.AccountNumber();
        cout << "\nBalance     : " << Client.AccountBalance;
        cout << "\n---------------------------------------------\n";

    }

    static double ReadAmount(clsBankClient SourceClient)
    {
        double Amount;

        cout << "\nEnter Transfer Amount? ";

        Amount = clsInputValidate::ReadDblNumber();

        while (Amount > SourceClient.AccountBalance)
        {
            cout << "\nAmount Exceeds the available Balance, Enter another Amount ? ";
            Amount = clsInputValidate::ReadDblNumber();
        }
        return Amount;
    }



public:

    static void ShowTransferBalenceScreen()
    {
        _DrawScreenHeader("\t\ttransfer Screen");
        string AccountNumber1 = clsString::ReadAccountNumber("\nPlease enter Account Number to transfer from: ");

        while (!clsBankClient::IsClientExist(AccountNumber1))
        {
            cout << "\nClient with [" << AccountNumber1 << "] does not exist.\n";
            AccountNumber1 = clsString::ReadAccountNumber();
        }
        clsBankClient Client1 = clsBankClient::Find(AccountNumber1);
        _PrintInfoClient(Client1);

        string AccountNumber2 = clsString::ReadAccountNumber("\nPlease enter Account Number to transfer to: ");

        while (!clsBankClient::IsClientExist(AccountNumber2))
        {
            cout << "\nClient with [" << AccountNumber2 << "] does not exist.\n";
            AccountNumber2 = clsString::ReadAccountNumber();
        }

        clsBankClient Client2 = clsBankClient::Find(AccountNumber2);
        _PrintInfoClient(Client2);

        char Answer = 'n';
        double Amount = 0;

        Amount = ReadAmount(Client1);
         
        cout << "\nAre you sure you want to transfer? (y/n) ";
        cin >> Answer;

        if (Answer == 'Y' || Answer == 'y')
        {
            if (Client1.TransferBalence(Amount, Client2)) {
                cout << "\nSuccessfly Transfer!\n";
                _PrintInfoClient(Client1);
                _PrintInfoClient(Client2);
            }
            else
                cout << "\nFaild Transfer!\n";
        }
        else
        {
            cout << "\nOperation was cancelled.\n";
        }

    }

};

