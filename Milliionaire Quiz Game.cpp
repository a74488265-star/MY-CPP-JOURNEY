#include <iostream>
using namespace std;

int main() {

    int answer;
    int score = 0;

    cout << "================================\n";
    cout << "     MILLIONAIRE QUIZ GAME\n";
    cout << "================================\n";

    cout << "\nWelcome Contestant!";
    cout << "\nAnswer 5 questions to win.\n";

    // Question 1
    cout << "\nQ1: Which language are we learning?";
    cout << "\n1. Python";
    cout << "\n2. C++";
    cout << "\n3. Java";
    cout << "\n4. HTML";

    cout << "\nEnter answer: ";
    cin >> answer;

    if (answer == 2) {
        cout << "Correct Answer!";
        score = score + 100;
    }
    else {
        cout << "Wrong Answer!";
    }

    // Question 2
    cout << "\n\nQ2: What does CPU stand for?";
    cout << "\n1. Central Processing Unit";
    cout << "\n2. Computer Personal Unit";
    cout << "\n3. Central Program Utility";
    cout << "\n4. Control Power Unit";

    cout << "\nEnter answer: ";
    cin >> answer;

    if (answer == 1) {
        cout << "Correct Answer!";
        score = score + 100;
    }
    else {
        cout << "Wrong Answer!";
    }

    // Question 3
    cout << "\n\nQ3: Which symbol is used for multiplication?";
    cout << "\n1. +";
    cout << "\n2. -";
    cout << "\n3. *";
    cout << "\n4. /";

    cout << "\nEnter answer: ";
    cin >> answer;

    if (answer == 3) {
        cout << "Correct Answer!";
        score = score + 100;
    }
    else {
        cout << "Wrong Answer!";
    }

    // Question 4
    cout << "\n\nQ4: Which command displays output?";
    cout << "\n1. cin";
    cout << "\n2. cout";
    cout << "\n3. int";
    cout << "\n4. return";

    cout << "\nEnter answer: ";
    cin >> answer;

    if (answer == 2) {
        cout << "Correct Answer!";
        score = score + 100;
    }
    else {
        cout << "Wrong Answer!";
    }

    // Question 5
    cout << "\n\nQ5: Which loop runs at least once?";
    cout << "\n1. for";
    cout << "\n2. while";
    cout << "\n3. do-while";
    cout << "\n4. None";

    cout << "\nEnter answer: ";
    cin >> answer;

    if (answer == 3) {
        cout << "Correct Answer!";
        score = score + 100;
    }
    else {
        cout << "Wrong Answer!";
    }

    cout << "\n\n================================";
    cout << "\n       QUIZ FINISHED!";
    cout << "\nYour Final Score: " << score;
    cout << "\n================================";

    return 0;
}
