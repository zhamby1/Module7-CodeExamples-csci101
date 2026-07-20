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


int main() {
    //create an instance of the data or use the type with a variable
    CheckingAccount account1;
    CheckingAccount account2;

    //then we set its data
    account1.id_number = 1234;
    account1.first_name = "Zach";
    account1.last_name = "Hamby";
    account1.checking_balance = 500.00;

    account2.id_number = 12356;
    account2.first_name = "Tim";
    account2.last_name = "Johnson";
    account2.checking_balance = 1200.00;

    cout << account1.first_name << endl;
    cout << account1.checking_balance << endl;

    cout << account2.first_name << endl;
    cout << account2.checking_balance << endl;
    

}