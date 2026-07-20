#include <iostream>
#include <string>

using namespace std;

//structs are declared outside of the main function.  
//structs describe a single entity and its characteristics
//we then create instances(copies) of that struct to apply that structure to other variables
//just use the word struct and a name to create one
//this will create a new user defined type

struct CheckingAccount{
    //descrbe the data you are wanting to use
    int id_number;
    string first_name;
    string last_name;
    double checking_balance;

};

void print_checking_details(CheckingAccount account){
    cout << "ID: " << account.id_number << endl;
    cout << "First Name: " << account.first_name << endl;
    cout << "Last Name: " << account.last_name << endl;
    cout << "Balance: " << account.checking_balance << endl;
}

CheckingAccount initChecking(){
    CheckingAccount account;
    account.id_number = 1234;
    account.first_name = "Zach";
    account.last_name = "Hamby";
    account.checking_balance = 500.00;

    return account;
    
}

int main() {
    //create an instance of the data or use the type with a variable
    CheckingAccount account1 = initChecking();
    CheckingAccount account2;



    account2.id_number = 12356;
    account2.first_name = "Tim";
    account2.last_name = "Johnson";
    account2.checking_balance = 1200.00;

    print_checking_details(account1);
    

}