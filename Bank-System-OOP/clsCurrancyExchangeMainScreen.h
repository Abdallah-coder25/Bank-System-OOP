#pragma once
#include <iostream>
#include <iomanip>
#include "clsScreen.h"
#include "clsInputValidate.h"
#include "clsMainScreen.h"
#include "clsListCurrenciesScreen.h"
#include "clsFindCurrencyScreen.h"
#include "clsUpdateRateScreen.h"
#include "clsCurrencyCalculatorScreen.h"

class clsCurrancyExchangeMainScreen : public clsScreen
{
private:
    enum enCurrancyExchangeOptions {
        eListCurrencies = 1, eFindCurrency = 2, eUpdateRate = 3,
        eCurrencyCalculator = 4, eMianMenue = 5,
    };

    static short _ReadCurrencyExchangeOption()
    {
        cout << setw(37) << left << "" << "Choose what do you want to do? [1 to 5]? ";
        short Choice = clsInputValidate::ReadShortNumberBetween(1, 5, "Enter Number between 1 to 5? ");
        return Choice;
    }

    static  void _GoBackToMainMenue()
    {
        cout << setw(37) << left << "" << "\n\tPress any key to go back to Main Menue...\n";

        system("pause>0");
       ShowCurrencyExchangeMenue();
    }
    static void _ShowListCurrencies() {
        clsCurrenciesListScreen::ShowCurrenciesListScreen();
    }
    static void _ShowFindCurrency() {
        clsFindCurrencyScreen::ShowFindCurrencyScreen ();
    }
    static void _ShowUpdateRate() {
        clsUpdateCurrencyRateScreen::ShowUpdateCurrencyRateScreen();
    }
    static void _ShowCurrencyCalculator() {
        clsCurrencyCalculatorScreen::ShowCurrencyCalculatorScreen();
    }
    static void _ShowMianMenue() {

    }

    static void _PerfromMainMenueOption(enCurrancyExchangeOptions MainMenueOption)
    {
        switch (MainMenueOption)
        {
        case enCurrancyExchangeOptions::eListCurrencies:
        {
            system("cls");
            _ShowListCurrencies();
            _GoBackToMainMenue();
            break;
        }
        case enCurrancyExchangeOptions::eFindCurrency:
            system("cls");
            _ShowFindCurrency();
            _GoBackToMainMenue();
            break;

        case enCurrancyExchangeOptions::eUpdateRate:
            system("cls");
            _ShowUpdateRate();
            _GoBackToMainMenue();
            break;

        case enCurrancyExchangeOptions::eCurrencyCalculator:
            system("cls");
            _ShowCurrencyCalculator();
            _GoBackToMainMenue();
            break;

        case enCurrancyExchangeOptions::eMianMenue:
        {
            //No Thing
        }

        }
    }
public:

    static void ShowCurrencyExchangeMenue()
    {

        system("cls");
        _DrawScreenHeader("\t\tMain Screen");

        cout << setw(37) << left << "" << "===========================================\n";
        cout << setw(37) << left << "" << "\t\t\tMain Menue\n";
        cout << setw(37) << left << "" << "===========================================\n";
        cout << setw(37) << left << "" << "\t[1] Show List Currency.\n";
        cout << setw(37) << left << "" << "\t[2] Find Currency.\n";
        cout << setw(37) << left << "" << "\t[3] Update Rate.\n";
        cout << setw(37) << left << "" << "\t[4] Currency Calculator.\n";
        cout << setw(37) << left << "" << "\t[5] Main Menue.\n";
        cout << setw(37) << left << "" << "===========================================\n";

        _PerfromMainMenueOption((enCurrancyExchangeOptions)_ReadCurrencyExchangeOption());
    }

};

