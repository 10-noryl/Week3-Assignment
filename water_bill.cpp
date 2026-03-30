#include <iostream>
using namespace std;

int main() {
    int units;
    double bill = 0;

    // Input
    cout << "Enter water units consumed: ";
    cin >> units;

    // Calculation
    if (units <= 30) {
        bill = units * 20;
    }
    else if (units <= 60) {
        bill = (30 * 20) + (units - 30) * 25;
    }
    else {
        bill = (30 * 20) + (30 * 25) + (units - 60) * 30;
    }

    // Output
    cout << "Total water bill: " << bill << " KES" << endl;

    return 0;
}