#include <iostream>
using namespace std;

int main() {
    int choice;

    // Display menu
    cout << "Select data bundle:\n";
    cout << "1. 100MB @ 50 KES\n";
    cout << "2. 500MB @ 200 KES\n";
    cout << "3. 1GB @ 350 KES\n";
    cout << "4. 2GB @ 600 KES\n";

    // Input
    cout << "Enter your choice (1-4): ";
    cin >> choice;

    // Switch
    switch (choice) {
        case 1:
            cout << "You selected 100MB. Cost = 50 KES" << endl;
            break;
        case 2:
            cout << "You selected 500MB. Cost = 200 KES" << endl;
            break;
        case 3:
            cout << "You selected 1GB. Cost = 350 KES" << endl;
            break;
        case 4:
            cout << "You selected 2GB. Cost = 600 KES" << endl;
            break;
        default:
            cout << "Invalid choice" << endl;
    }

    return 0;
}