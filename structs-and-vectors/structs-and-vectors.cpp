#include <iostream>
#include <string>
#include <vector>
using namespace std;


struct CheckingAccount{
    //descrbe the data you are wanting to use
    int id_number;
    string first_name;
    string last_name;
    double checking_balance;

};


int main() {
    //we will use vectors to insert data from a user and they can insert a bunch of accounts in a vector
    vector<CheckingAccount> bank_accounts;
    char add_new_account = 'y';

    while(add_new_account == 'y'){
        CheckingAccount new_account;

        cout << "Type in new id number" << endl;
        cin >> new_account.id_number;

        cout << "Type in first name" << endl;
        cin >> new_account.first_name;

        cout << "Type in last name" << endl;
        cin >> new_account.last_name;

        cout << "Type in balance" << endl;
        cin >> new_account.checking_balance;

        bank_accounts.push_back(new_account);

        cout << "Add another acccount (y/n)" << endl;
        cin >> add_new_account;

        cout << "" << endl;

    }   

    //use vectors as normal 
    for(int i = 0; i < bank_accounts.size(); i++){
        cout << "ID: " << bank_accounts[i].id_number << endl;
        cout << "First Name: " << bank_accounts[i].first_name << endl;
        cout << "Last Name: " << bank_accounts[i].last_name << endl;
        cout << "Balance: " << bank_accounts[i].checking_balance << endl;

    }

}