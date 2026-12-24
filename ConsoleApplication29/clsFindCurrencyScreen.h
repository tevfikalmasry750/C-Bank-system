#pragma once
#include <iostream>
#include "clsScreen.h"
#include "clsCurrency.h"
#include <iomanip>
using namespace std;
class clsFindCurrencyScreen:protected clsScreen
{

private:

    static void _PrintCurrencyRecord(clsCurrency Currency)
    {
        cout << "_______________________________________________\n" << endl;

        cout << Currency.Country()<< endl;
        cout <<  Currency.CurrencyCode() << endl;
        cout << Currency.CurrencyName() << endl;
        cout << Currency.Rate() << endl;
        cout << "_______________________________________________\n" << endl;

    }
    
public:

    static void ShowFindCurrencyScreen()
    {
        vector <clsCurrency> vCurrencys = clsCurrency::GetCurrenciesList();
        string Title = "\t  Find Currency Screen";
        string CODE;
        short Op = 3;
        _DrawScreenHeader(Title);
        bool TrueOp = 0;
        cout << "_______________________________________________\n" << endl;
        do{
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
            break;
        }

      
          
        

    case 2:
    {
        cout << "\nEnter the country name:\n";
        string country;
        getline(cin >> ws, country);

        clsCurrency Currency = clsCurrency::FindByCountry(country);
        _PrintCurrencyRecord(Currency);
        break;
    }
    }

  

        cout << setw(8) << left << "" << "\n\t_______________________________________________________";
        cout << "_______________________________________________\n" << endl;

    }








};