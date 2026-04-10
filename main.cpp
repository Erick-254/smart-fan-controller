#include <iostream>
using namespace std;

int main() {
    float temp;

    cout << "Enter temperature: ";
    cin >> temp;

    if (temp < 20) {
        cout << "Fan OFF\n";
    } else if (temp >= 20 && temp < 30) {
        cout << "Fan Speed: LOW\n";
    } else if (temp >= 30 && temp < 40) {
        cout << "Fan Speed: MEDIUM\n";
    } else {
        cout << "Fan Speed: HIGH\n";
    }

    return 0;
}
