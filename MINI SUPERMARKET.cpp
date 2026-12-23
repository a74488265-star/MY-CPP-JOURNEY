#include <iostream>
using namespace std;

int main() {

    string productName;
    int quantity;
    double price, total = 0;
    double payment;
    int choice;

    cout << "===== MINI SUPERMARKET =====" << endl;

    do {

        cout << "\n1. Add Product" << endl;
        cout << "2. View Total Bill" << endl;
        cout << "3. Payment" << endl;
        cout << "4. Exit" << endl;

        cout << "\nEnter your choice: ";
        cin >> choice;

        if (choice == 1) {

            cout << "\nEnter product name: ";
            cin >> productName;

            cout << "Enter product price: ";
            cin >> price;

            cout << "Enter quantity: ";
            cin >> quantity;

            if (price > 0 && quantity > 0) {

                total = total + (price * quantity);

                cout << "\nProduct added successfully!" << endl;
            }
            else {
                cout << "\nInvalid price or quantity!" << endl;
            }
        }

        else if (choice == 2) {

            cout << "\nTotal Bill: Rs. " << total << endl;
        }

        else if (choice == 3) {

            if (total <= 0) {
                cout << "\nPlease add a product first!" << endl;
            }
            else {
                cout << "\nTotal Bill: Rs. " << total << endl;

                cout << "Enter cash amount: ";
                cin >> payment;

                if (payment >= total) {

                    cout << "\nPayment successful!" << endl;
                    cout << "Change: Rs. "
                         << payment - total << endl;
                }
                else {

                    cout << "\nInsufficient payment!" << endl;
                    cout << "Remaining: Rs. "
                         << total - payment << endl;
                }
            }
        }

        else if (choice == 4) {

            cout << "\nThank you for shopping!" << endl;
        }

        else {

            cout << "\nInvalid choice!" << endl;
        }

    } while (choice != 4);

    return 0;
}
