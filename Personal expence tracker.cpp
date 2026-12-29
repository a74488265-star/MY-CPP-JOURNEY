#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main() {

    int choice;
    double balance = 0;
    double totalIncome = 0;
    double totalExpense = 0;

    double amount;
    string description;

    // Load previous data
    ifstream file("expense_data.txt");

    if (file.is_open()) {
        file >> balance;
        file >> totalIncome;
        file >> totalExpense;
        file.close();
    }

    do {

        cout << "\n================================";
        cout << "\n     PERSONAL EXPENSE TRACKER";
        cout << "\n================================";

        cout << "\n1. Add Income";
        cout << "\n2. Add Expense";
        cout << "\n3. Check Balance";
        cout << "\n4. View Summary";
        cout << "\n5. Transaction History";
        cout << "\n6. Exit";

        cout << "\n\nEnter your choice: ";
        cin >> choice;

        if (choice == 1) {

            cout << "\nEnter income source: ";
            cin.ignore();
            getline(cin, description);

            cout << "Enter income amount: Rs. ";
            cin >> amount;

            if (amount > 0) {

                balance = balance + amount;
                totalIncome = totalIncome + amount;

                ofstream history("history.txt", ios::app);
                history << "Income: " << description
                        << " | Rs. " << amount << endl;
                history.close();

                cout << "\nIncome added successfully!";

            }
            else {
                cout << "\nInvalid amount!";
            }

        }

        else if (choice == 2) {

            cout << "\nEnter expense category: ";
            cin.ignore();
            getline(cin, description);

            cout << "Enter expense amount: Rs. ";
            cin >> amount;

            if (amount > 0 && amount <= balance) {

                balance = balance - amount;
                totalExpense = totalExpense + amount;

                ofstream history("history.txt", ios::app);
                history << "Expense: " << description
                        << " | Rs. " << amount << endl;
                history.close();

                cout << "\nExpense added successfully!";

            }
            else if (amount > balance) {
                cout << "\nInsufficient balance!";
            }
            else {
                cout << "\nInvalid amount!";
            }

        }

        else if (choice == 3) {

            cout << "\nCurrent Balance: Rs. " << balance;

        }

        else if (choice == 4) {

            cout << "\n========== SUMMARY ==========";
            cout << "\nTotal Income: Rs. " << totalIncome;
            cout << "\nTotal Expense: Rs. " << totalExpense;
            cout << "\nRemaining Balance: Rs. " << balance;
            cout << "\n=============================";

        }

        else if (choice == 5) {

            ifstream history("history.txt");

            cout << "\n====== TRANSACTION HISTORY ======\n";

            if (history.is_open()) {

                string line;

                while (getline(history, line)) {
                    cout << line << endl;
                }

                history.close();

            }
            else {
                cout << "No transaction history found.";
            }

        }

        else if (choice == 6) {

            ofstream file("expense_data.txt");

            file << balance << endl;
            file << totalIncome << endl;
            file << totalExpense << endl;

            file.close();

            cout << "\nData saved successfully!";
            cout << "\nThank you for using Expense Tracker!";

        }

        else {

            cout << "\nInvalid choice! Please try again.";

        }

    } while (choice != 6);

    return 0;
}
