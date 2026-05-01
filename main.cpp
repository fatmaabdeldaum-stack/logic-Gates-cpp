#include <iostream>
using namespace std;

void showMenu() {
    cout << "--- Logic Gate Simulator ---" << endl;
    cout << "1. AND Gate" << endl;
    cout << "2. OR Gate" << endl;
    cout << "3. XOR Gate" << endl;
    cout << "4. NOT Gate" << endl;
    cout << "Enter your choice: ";
}

int main() {
    int choice, a, b;
    showMenu();
    cin >> choice;

    if (choice >= 1 && choice <= 3) {
        cout << "Enter two inputs (0 or 1): ";
        cin >> a >> b;
    } else if (choice == 4) {
        cout << "Enter one input (0 or 1): ";
        cin >> a;
    }

    switch (choice) {
        case 1: cout << "Result: " << (a && b) << endl; break;
        case 2: cout << "Result: " << (a || b) << endl; break;
        case 3: cout << "Result: " << (a ^ b) << endl; break;
        case 4: cout << "Result: " << (!a) << endl; break;
        default: cout << "Invalid choice!" << endl;
    }

    return 0;
}
