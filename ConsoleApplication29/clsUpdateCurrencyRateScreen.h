#pragma once
#include <iostream>
#include "clsScreen.h"
#include "clsCurrency.h"
#include <iomanip>
using namespace std;


class clsUpdateCurrencyRateScreen:protected clsScreen
{

private:

    static void _PrintCurrencyRecord(clsCurrency Currency)
    {
        cout << "_______________________________________________\n" << endl;

        cout << Currency.Country() << endl;
        cout << Currency.CurrencyCode() << endl;
        cout << Currency.CurrencyName() << endl;
        cout << Currency.Rate() << endl;
        cout << "_______________________________________________\n" << endl;


    }


    static void UpdateCurrency(clsCurrency Currency)
    {
        bool NewRateAcception;
        char answer = ' ';
        double Rate = 0;
        cout << "enter new rate \n";
            cin >> Rate;
            cout << "are you sure?[y][n]\n";
            if (answer == 'y' || answer == 'Y')
                NewRateAcception = 1;
            if (NewRateAcception)
            {
                Currency.UpdateRate(Rate);

            }
            else
            {
                cout << "nothing change\n";
            }


    }
public:

    static void ShowUpdateCurrencyScreen()
    {
        vector <clsCurrency> vCurrencys = clsCurrency::GetCurrenciesList();
        string Title = "\t  Find Currency Screen";
        string CODE;
        short Op = 3;
        _DrawScreenHeader(Title);
        bool TrueOp = 0;
        cout << "_______________________________________________\n" << endl;
        do {
            cout << "to find Currency using Code [1], to find usising Country[2]\n";
            cin >> Op;
            if (Op == 1 || Op == 2)
                TrueOp = 1;

        } while (!TrueOp);
        switch (Op) {
        case 1:
        {
            do {

                cout << "\nto find Currency enter The CODE\n";
                cin >> CODE;
                if (!clsCurrency::IsCurrencyExist(CODE))
                {
                    cout << "code is Wrong";
                }
            } while (!clsCurrency::IsCurrencyExist(CODE));
            clsCurrency Currency = clsCurrency::FindByCode(CODE);
            _PrintCurrencyRecord(Currency);
            UpdateCurrency(Currency);
            cout << "\nafter update____________\n";
                _PrintCurrencyRecord(Currency);





            break;
        }





        case 2:
        {
            cout << "\nEnter the country name:\n";
            string country;
            getline(cin >> ws, country);

            clsCurrency Currency = clsCurrency::FindByCountry(country);
            _PrintCurrencyRecord(Currency);
            UpdateCurrency(Currency);
            cout << "\nafter update____________\n";
            _PrintCurrencyRecord(Currency);
            break;
        }
        }



        cout << setw(8) << left << "" << "\n\t_______________________________________________________";
        cout << "_______________________________________________\n" << endl;

    }








};