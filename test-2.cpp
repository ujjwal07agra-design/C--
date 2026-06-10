#include <iostream>
#include <limits> // For numeric_limits

using namespace std;

int main() {
    long long num; // Supports large integers

    cout << "Enter an integer: ";

    // Input validation loop
    while (true) {
        cin >> num;

        if (cin.fail()) {
            // Clear error state and ignore invalid input
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cout << "Invalid input. Please enter an integer: ";
        } else {
            break; // Valid input
        }
    }

    // Check even or odd
    if (num % 2 == 0) {
        cout << num << " is Even." << endl;
    } else {
        cout << num << " is Odd." << endl;
    }

    return 0;
}
