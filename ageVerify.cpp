#include <iostream>
using namespace std;

int main() {
    int age;
    cout << "Enter your age: ";
    cin >> age;

    try {
        if (age < 0) {
            throw -1;
        } else if (age < 18) {
            throw age;
        } else {
            cout << "You are eligible to vote!" << endl;
        }
    }
    catch (int e) {
        if (e == -1) {
            cout << "\nERROR! Age cannot be negative." << endl;
        } else {
            cout << "\nERROR! You are not eligible for voting. Minimum age is 18." << endl;
        }
    }

    return 0;
}
