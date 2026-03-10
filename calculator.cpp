#include <iostream>
#include <vector>
using namespace std;

int main() {

    int choice;
    double num1, num2, result;
    vector<string> history;

    do {
        cout << "\033[36m"; // Cyan
        cout << "\n=================================\n";
        cout << "        ADVANCED CALCULATOR      \n";
        cout << "=================================\n";
        cout << "\033[0m";

        cout << "1. Addition\n";
        cout << "2. Subtraction\n";
        cout << "3. Multiplication\n";
        cout << "4. Division\n";
        cout << "5. Show History\n";
        cout << "6. Clear History\n";
        cout << "7. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        if (choice >= 1 && choice <= 4) {
            cout << "Enter two numbers: ";
            cin >> num1 >> num2;
        }

        switch (choice) {

        case 1:
            result = num1 + num2;
            cout << "\033[32mResult: " << result << "\033[0m\n"; // Green
            history.push_back(to_string(num1) + " + " + to_string(num2) + " = " + to_string(result));
            break;

        case 2:
            result = num1 - num2;
            cout << "\033[33mResult: " << result << "\033[0m\n"; // Yellow
            history.push_back(to_string(num1) + " - " + to_string(num2) + " = " + to_string(result));
            break;

        case 3:
            result = num1 * num2;
            cout << "\033[35mResult: " << result << "\033[0m\n"; // Purple
            history.push_back(to_string(num1) + " * " + to_string(num2) + " = " + to_string(result));
            break;

        case 4:
            if (num2 != 0) {
                result = num1 / num2;
                cout << "\033[34mResult: " << result << "\033[0m\n"; // Blue
                history.push_back(to_string(num1) + " / " + to_string(num2) + " = " + to_string(result));
            } else {
                cout << "\033[31mError! Division by zero.\033[0m\n"; // Red
            }
            break;

        case 5:
            cout << "\033[36m\n===== CALCULATION HISTORY =====\n\033[0m";
            if (history.empty()) {
                cout << "No history available.\n";
            } else {
                for (int i = 0; i < history.size(); i++) {
                    cout << i + 1 << ". " << history[i] << endl;
                }
            }
            break;

        case 6:
            history.clear();
            cout << "\033[31mHistory cleared successfully.\033[0m\n";
            break;

        case 7:
            cout << "\033[32m\n===================================\n";
            cout << "************************************\n";
            cout << "   Thank You For Using Calculator\n";
            cout << "************************************\n";
            cout << "===================================\n\033[0m";
            break;

        default:
            cout << "\033[31mInvalid choice! Try again.\033[0m\n";
        }

    } while (choice != 7);

    return 0;
}