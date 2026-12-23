#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
    int playerLane = 2;
    int score = 0;
    int enemyLane;
    char move;

    srand(time(0));

    while (true) {
        system("cls");

        enemyLane = rand() % 3;

        cout << "========================\n";
        cout << "      CAR RACING GAME\n";
        cout << "========================\n\n";

        cout << "Score: " << score << "\n\n";

        cout << "  LANE 1\tLANE 2\tLANE 3\n\n";

        cout << "  ";
        for (int i = 1; i <= 3; i++) {
            if (enemyLane == i) {
                cout << "  E\t";
            } else {
                cout << "  |\t";
            }
        }

        cout << "\n\n  ";

        for (int i = 1; i <= 3; i++) {
            if (playerLane == i) {
                cout << "  P\t";
            } else {
                cout << "  |\t";
            }
        }

        cout << "\n\nA = Left | D = Right | Q = Quit\n";
        cout << "Enter your move: ";
        cin >> move;

        if (move == 'q' || move == 'Q') {
            break;
        }
        else if (move == 'a' || move == 'A') {
            if (playerLane > 1) {
                playerLane--;
            }
        }
        else if (move == 'd' || move == 'D') {
            if (playerLane < 3) {
                playerLane++;
            }
        }

        if (playerLane == enemyLane) {
            system("cls");
            cout << "\n       GAME OVER!\n";
            cout << "Your final score: " << score << endl;
            break;
        }

        score += 10;
    }

    cout << "\nThanks for playing!\n";

    return 0;
}
