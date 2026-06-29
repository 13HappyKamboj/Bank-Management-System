#include<iostream>
#include<string>
using namespace std;

struct Account
{
    int accountNumber;
    string fullName;
    int age;
    char gender;
    string phoneNumber;
    string address;
    string accountType; 
    double balance;
};

void createAccount(Account &user){

    cout << "Enter Account Number : ";
    cin >> user.accountNumber;

    cin.ignore();

    cout << "Enter Full Name : ";
    getline(cin, user.fullName);

    cout << "Enter Age : ";
    cin >> user.age;

    cout << "Enter Gender (M/F) : ";
    cin >> user.gender;

    cin.ignore();

    cout << "Enter Phone Number : ";
    getline(cin, user.phoneNumber);

    cout << "Enter Address : ";
    getline(cin, user.address);

    cout << "Enter Account Type (Saving/Current) : ";
    getline(cin, user.accountType);

    cout << "Enter Initial Balance : ";
    cin >> user.balance;

    cout << "\nAccount Created Successfully!\n";

}

int main(){
    int choice;
    Account holder;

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

        
        switch(choice){
            case 1:
            createAccount(holder);
        }

    }while(choice != 8);
}