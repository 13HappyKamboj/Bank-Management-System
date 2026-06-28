#include<iostream>
#include<string>
using namespace std;

int main(){
    int choice;

    do{
        cout<<"\n*****  Welcome to Harman's Bank  *****\n\n";
        cout << "1. Create New Account\n";
        cout << "2. Deposit Money\n";
        cout << "3. Withdraw Money\n";
        cout << "4. Check Balance\n";
        cout << "5. Display All Accounts\n";
        cout << "6. Modify Account\n";
        cout << "7. Delete Account\n";
        cout << "8. Exit\n";

        cout<<"\nEnter your choice : ";
        cin>>choice;

    }while(choice != 8);
}