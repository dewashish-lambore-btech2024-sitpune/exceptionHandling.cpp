#include <iostream>
using namespace std;

int main() {
    int numerator, denominator;
    cout << "Enter numerator: ";
    cin >> numerator;
    cout << "Enter denominator: ";
    cin >> denominator;

    try {
        if(denominator == 0) {
            throw denominator;  // throw 0 if denominator is zero
        }
        else {
            cout << "Result: " << numerator / denominator << endl;
        }
    }
    catch(int e) {
        cout << "\nERROR! Division by zero is not allowed." << endl;
    }

    return 0;
}
