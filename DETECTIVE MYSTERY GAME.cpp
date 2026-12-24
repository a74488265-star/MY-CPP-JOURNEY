#include <iostream>
using namespace std;

int main() {

    int choice;

    cout << "==============================\n";
    cout << "     DETECTIVE MYSTERY\n";
    cout << "==============================\n";

    cout << "\nCASE 001: THE MIDNIGHT MURDER";

    cout << "\n\nThree suspects are under investigation.";

    cout << "\n\n1. James - Business Partner";
    cout << "\n2. Sarah - Personal Assistant";
    cout << "\n3. David - Security Guard";

    cout << "\n\nCLUE:";
    cout << "\nThe security camera stopped working";
    cout << "\nat exactly midnight.";

    cout << "\n\nWho do you suspect?";
    cout << "\nEnter suspect number: ";

    cin >> choice;

    if (choice == 3) {

        cout << "\nCASE SOLVED!";
        cout << "\nDavid is the criminal!";

    }

    else if (choice == 1 || choice == 2) {

        cout << "\nWRONG SUSPECT!";
        cout << "\nThe real criminal escaped!";

    }

    else {

        cout << "\nInvalid choice!";

    }

    cout << "\n\nInvestigation closed.";

    return 0;
}
