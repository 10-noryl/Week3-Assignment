#include <iostream>
using namespace std;

int main() {
    float attendance, marks;

    // Input
    cout << "Enter attendance percentage: ";
    cin >> attendance;

    cout << "Enter average marks: ";
    cin >> marks;

    // Check eligibility
    if (attendance >= 75 && marks >= 40) {
        cout << "Eligible for final exams." << endl;
    } else {
        cout << "Not eligible." << endl;
    }

    return 0;
}