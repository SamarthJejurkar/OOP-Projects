#include <iostream>
#include <cstring>
using namespace std;

class BankAccount {
    char depositorName[40];
    char accountNum[40];
    double balance;

public:
    BankAccount() {
        cout << "Enter depositor name: ";
        cin.getline(depositorName, 40);
        cout << "Enter account number: ";
        cin.getline(accountNum, 40);
        cout << "Enter initial balance: ";
        cin >> balance;
        cin.ignore();
    }

    void deposit(double amount) {
        if (amount > 0) {
            balance += amount;
            cout << "Amount deposited successfully!" << endl;
        } else {
            cout << "Invalid deposit amount!" << endl;
        }
        cout << "Press Enter to continue...";
        cin.get();
    }

    void withdraw(double amount) {
        if (amount > balance) {
            cout << "Insufficient balance! Transaction failed." << endl;
        } else if (amount <= 0) {
            cout << "Invalid withdrawal amount!" << endl;
        } else {
            balance -= amount;
            cout << "Amount withdrawn successfully!" << endl;
        }
        cout << "Press Enter to continue...";
        cin.get();
    }

    void display() {
        cout << "\n--- Account Details ---" << endl;
        cout << "Depositor Name: " << depositorName << endl;
        cout << "Account Number: " << accountNum << endl;
        cout << "Current Balance: " << balance << endl;
        cout << "-----------------------" << endl;
        cout << "\nPress Enter to continue...";
        cin.get();
    }
};

int main() {
    BankAccount account;
    int choice;
    double amt;

    do {
        system("cls");
        cout << "-------------Banking Menu------------" << endl;
        cout << "1:- Deposit Money" << endl;
        cout << "2:- Withdraw Money" << endl;
        cout << "3:- Display Account Info" << endl;
        cout << "4:- Exit" << endl;
        cout << "Enter your choice: ";
        cin >> choice;
        cin.ignore();

        switch (choice) {
            case 1:
                cout << "Enter amount to deposit: ";
                cin >> amt;
                cin.ignore();
                account.deposit(amt);
                break;

            case 2:
                cout << "Enter amount to withdraw: ";
                cin >> amt;
                cin.ignore();
                account.withdraw(amt);
                break;

            case 3:
                account.display();
                break;

            case 4:
                exit(0);

            default:
                cout << "Invalid choice! Press Enter to try again.";
                cin.get();
        }
    } while (true);

    return 0;
}