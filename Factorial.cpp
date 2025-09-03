#include<iostream>
using namespace std;

int main() {
    int a;
    int fact = 1;

    cout << "Enter number: ";
    cin >> a;

    if (a > 1) {
        for (int i = 1; i <= a; i++) {
            fact *= i;
        }
        cout << "Factorial is " << fact << endl;
    }
    else if (a == 0 || a == 1) {
        cout << "Factorial is 1" << endl;
    }
    else {
        cout << "Enter a positive number." << endl;
    }

    return 0;
}