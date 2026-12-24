#pragma once
#include <iostream>
#include "clsScreen.h"
#include "clsCurrency.h"
#include <iomanip>
using namespace std;
class clsCurrencyCalculateScreen :protected clsScreen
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
 
 
public:

 
    static void ShowCalculateCurrencyScreen()
    {


            vector <clsCurrency> vCurrencys = clsCurrency::GetCurrenciesList();
            string Title = "\t  Find Currency Screen";
            string CODE;
            short Op = 3;
            _DrawScreenHeader(Title);
            bool TrueOp = 0;
            cout << "_______________________________________________\n" << endl;
     
            
                do {

                    cout << "\ enter The CODE of Currency1 \n";
                    cin >> CODE;
                    if (!clsCurrency::IsCurrencyExist(CODE))
                    {
                        cout << "\ncode is Wrong";
                    }
                } while (!clsCurrency::IsCurrencyExist(CODE));
                clsCurrency Currency1 = clsCurrency::FindByCode(CODE);
                _PrintCurrencyRecord(Currency1);
            

                do {

                    cout << "\ enter The CODE of Currency1 \n";
                    cin >> CODE;
                    if (!clsCurrency::IsCurrencyExist(CODE))
                    {
                        cout << "\ncode is Wrong";
                    }
                } while (!clsCurrency::IsCurrencyExist(CODE));
                clsCurrency Currency2= clsCurrency::FindByCode(CODE);
                _PrintCurrencyRecord(Currency2);

                int Amount;
                cout << "\nenter amount to calculate \n";
                cin >> Amount;


                cout << "the Amount after clacultetiom is: " << CurrencyExchangeAmount(Currency1, Currency2,Amount);

           



            cout << setw(8) << left << "" << "\n\t_______________________________________________________";
            cout << "_______________________________________________\n" << endl;

        }

   







};
