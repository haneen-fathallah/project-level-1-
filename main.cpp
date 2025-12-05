#include <iostream>
using namespace std;

double balance = 1000;
double withdraw = 0;
int deposite = 0;
int choice = 0;
int password = 992007;

// show is function to display the menu of ATM
void show() {
    cout << "**** MENU ****" << endl;
    cout << "1. Check Balance" << endl;
    cout << "2. Withdraw" << endl;
    cout << "3. Deposit" << endl;
    cout << "4. Exit" << endl;
}

void process() {
    char option;
    int enteredPassword;

    cout << "Enter your password: ";
    cin >> enteredPassword;

    if (enteredPassword != password) {
        cout << "Incorrect password!" << endl;
        return;
    }

    do {
        show();
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                cout << "Your balance is: $" << balance << endl;
                break;

            case 2:
                cout << "Enter amount to withdraw: ";
                cin >> withdraw;
                if (withdraw > balance) {
                    cout << "Sorry, you can't withdraw this amount" << endl;
                    cout << "Your balance is: $" << balance << endl;
                } else {
                    balance = balance - withdraw;
                    cout << "Withdrawal successful!" << endl;
                    cout << "Your new balance is: $" << balance << endl;
                }
                break;

            case 3:
                cout << "Enter amount to deposit: ";
                cin >> deposite;
                balance = balance + deposite;
                cout << "Deposit successful!" << endl;
                cout << "Your balance is: $" << balance << endl;
                break;

            case 4:
                cout << "Thank you for using our ATM. Goodbye!" << endl;
                break;

            default:
                cout << "Invalid choice! Please try again." << endl;
        }

        if (choice != 4) {
            cout << "\nDo you want another transaction? (Y/N): ";
            cin >> option;

            if (option != 'y' && option != 'Y') {
                choice = 4;
                cout << "Thank you for using our ATM. Goodbye!" << endl;
            }
        }

    } while (choice != 4);
}

int main() {
    process();
    return 0;
}