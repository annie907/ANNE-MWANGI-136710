#include <iostream>
#include <string>
using namespace std;

int main() {
    string fullName;
    int num1, num2, increment = 0;

    cout << "Hi, I'm Ann, Please enter your full name: ";
    getline(cin, fullName);

    cout << "Input first number: ";
    cin >> num1;

    cout << "Enter second number: ";
    cin >> num2;

    // Arithmetic operations
    cout << num1 << " + " << num2 << " = " << num1 + num2 << endl;
    cout << num1 << " - " << num2 << " = " << num1 - num2 << endl;
    cout << num1 << " * " << num2 << " = " << num1 * num2 << endl;
    if (num2 != 0) {
        cout << num1 << " / " << num2 << " = " << num1 / num2 << endl;
        cout << num1 << " % " << num2 << " = " << num1 % num2 << endl;
    } else {
        cout << "Division and modulus by zero are undefined" << endl;
    }

    // Increment operations
    increment += num1;
    cout << "After increment += num1, the new value is = " << increment << endl;
    increment -= num1;
    cout << "After increment -= num1, the new value is = " << increment << endl;
    increment += num1;
    cout << "After increment += num1, the new value is = " << increment << endl;

    // Comparison operators
    cout << num1 << " > " << num2 << " = " << (num1 > num2) << endl;
    cout << num1 << " < " << num2 << " = " << (num1 < num2) << endl;
    cout << num1 << " <= " << num2 << " = " << (num1 <= num2) << endl;
    cout << num1 << " >= " << num2 << " = " << (num1 >= num2) << endl;
    cout << num1 << " == " << num2 << " = " << (num1 == num2) << endl;
    cout << num1 << " != " << num2 << " = " << (num1 != num2) << endl;

    // Boolean operators
    cout << (num1 > num2) << " || " << (num1 > num2) << " = " << ((num1 > num2) || (num1 > num2)) << endl;
    cout << (num1 < num2) << " || " << (num1 < num2) << " = " << ((num1 < num2) || (num1 < num2)) << endl;
    cout << (num1 > num2) << " && " << (num1 > num2) << " = " << ((num1 > num2) && (num1 > num2)) << endl;
    cout << (num1 < num2) << " && " << (num1 < num2) << " = " << ((num1 < num2) && (num1 < num2)) << endl;

    return 0;
}