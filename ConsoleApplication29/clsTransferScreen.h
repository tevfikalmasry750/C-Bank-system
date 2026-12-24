#include <iostream>
#include "clsScreen.h"
#include "clsInputValidate.h"
#include "clsBankClient.h"

#include <iomanip>


class clsTransferScreen :protected clsScreen
{


        static void _PrintClient(clsBankClient Client)
        {
            cout << "\nClient Card:";
            cout << "\n___________________";

            cout << "\nFull Name   : " << Client.FullName();

            cout << "\nAcc. Number : " << Client.AccountNumber();

            cout << "\nBalance     : " << Client.AccountBalance;
            cout << "\n___________________\n";

        }
        static string _ReadAccountNumber(string M)
        {
            string AccountNumber = "";
            cout << M;
            cin >> AccountNumber;
            return AccountNumber;
        }

        static double _ReadTransferAmount()
        {
            int TA;
            cout << "\nenter Amount that you want to tranfer: ";
            cin >> TA;

            return TA;
        }
        
        static bool _CheckAccountBalance(clsBankClient Client, int TA)
        {
            if (Client.AccountBalance >= TA)
                return true;

            return false;
        }


    public:
        static void ShowTranferScreen()
        {
            _DrawScreenHeader("\t Transfer Screen");

            string AccountNumber1 = _ReadAccountNumber("Enter Account Number that you want to transfer FROM");


            while (!clsBankClient::IsClientExist(AccountNumber1))
            {
                cout << "\nClient with [" << AccountNumber1 << "] does not exist.\n";
                AccountNumber1 = _ReadAccountNumber("Enter Account Number that you want to transfer FROM");
            }

            clsBankClient Client1 = clsBankClient::Find(AccountNumber1);

            _PrintClient(Client1);

            string AccountNumber2 = _ReadAccountNumber("Enter Account Number that you want to transfer TO");

            while (!clsBankClient::IsClientExist(AccountNumber2))
            {
                cout << "\nClient with [" << AccountNumber2 << "] does not exist.\n";
                AccountNumber2 = _ReadAccountNumber("Enter Account Number that you want to transfer TO");
            }

            clsBankClient Client2 = clsBankClient::Find(AccountNumber2);

            _PrintClient(Client2);

            int TransferAmount = _ReadTransferAmount();

            while (!_CheckAccountBalance(Client1, TransferAmount))
            {
                cout << "\nClient with [" << AccountNumber1 << "] do not have enoph balance.\n";
                cout << "Account Balance: " << Client1.AccountBalance;

                TransferAmount = _ReadTransferAmount();
            }
          
            Client1.Withdraw(TransferAmount);
            Client2.Deposit(TransferAmount);
            cout << "\ntransfer done sucsesfully";
            cout << "\ntransfered amount: " << TransferAmount;
            cout << "\nNew Balance is : " << Client1.AccountBalance;


        }










};
