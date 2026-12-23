#include <iostream>
using namespace std;

int main() {
    int Money = 50;
    int choice;
    cout << "=== The Path to Making Money ===\n";
    cout << "Money: " << Money << endl;
    cout << "1. Go to the mountains to capture creatures (Fare -20)\n2. Go to the garden to catch insects (Fare -10)\n3. Take a break and eat something (Food -20)\n";
    cout << "Choose: ";
    if (!(cin >> choice)) {
        cout << "Invalid input.\n";
        return 0;
    }
    if (choice == 1) {
        if (Money >= 20) {
            Money -= 20;
            cout << "You found a cave!\n";
        } else {
            cout << "Not enough Money.\n";
        }
    } else if (choice == 2) {
        if (Money >= 10) {
            Money -= 10;
            cout << "You found coconuts!\n";
        } else {
            cout << "Not enough Money.\n";
        }
    } else if (choice == 3) {
        Money += 20;
        if (Money > 100) Money = 100;
        cout << "You rested.\n";
    } else {
        cout << "Invalid choice.\n";
    }
    cout << "Money: " << Money << endl;
    return 0;
}
