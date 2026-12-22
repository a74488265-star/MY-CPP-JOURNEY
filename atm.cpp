#include <iostream>
using namespace std;

double balance = 5000;

void checkBalance() {
    cout << "\nYour Balance: Rs. " << balance << endl;
}

void depositMoney() {
    double amount;

    cout << "\nEnter deposit amount: ";
    cin >> amount;

    if (amount > 0) {
        balance = balance + amount;
        cout << "Money deposited successfully!" << endl;
    }
    else {
        cout << "Invalid amount!" << endl;
    }
}

void withdrawMoney() {
    double amount;

    cout << "\nEnter withdrawal amount: ";
    cin >> amount;

    if (amount > 0 && amount <= balance) {
        balance = balance - amount;
        cout << "Please collect your cash!" << endl;
    }
    else {
        cout << "Insufficient balance or invalid amount!" << endl;
    }
}

int main() {

    int pin = 1234;
    int enteredPin;
    int attempts = 0;

    while (attempts < 3) {

        cout << "Enter your ATM PIN: ";
        cin >> enteredPin;

        if (enteredPin == pin) {
            cout << "\nLogin Successful!" << endl;
            break;
        }
        else {
            cout << "Incorrect PIN!" << endl;
            attempts++;
        }
    }

    if (attempts == 3) {
        cout << "Your account is locked!" << endl;
        return 0;
    }

    int choice;

    do {

        cout << "\n===== ATM MENU =====" << endl;
        cout << "1. Check Balance" << endl;
        cout << "2. Deposit Money" << endl;
        cout << "3. Withdraw Money" << endl;
        cout << "4. Exit" << endl;

        cout << "\nEnter your choice: ";
        cin >> choice;

        switch (choice) {

            case 1:
                checkBalance();
                break;

            case 2:
                depositMoney();
                break;

            case 3:
                withdrawMoney();
                break;

            case 4:
                cout << "Thank you for using ATM!" << endl;
                break;

            default:
                cout << "Invalid choice!" << endl;
        }

    } while (choice != 4);

    return 0;
}
