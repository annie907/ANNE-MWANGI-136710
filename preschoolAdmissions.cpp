#include <iostream>
#include <string>
using namespace std;

int main() {
    int age;
    string interest;

    cout << "Enter the child's age: ";
    cin >> age;
    cout << "Enter the child's interest: ";
    cin >> interest;

    if (age < 4 || age > 10) {
        cout << "Error: Age input is invalid" << endl;
    } else {
        if (interest == "soccer") {
            cout << "Assigned to Soccer Play group" << endl;
        } else if (interest == "art") {
            cout << "Assigned to Art Play Group" << endl;
        } else if (interest == "music") {
            cout << "Assigned to Music Play Group" << endl;
        } else if (interest == "athletics") {
            cout << "Assigned to Athletics Play Group" << endl;
        } else if (interest == "toys") {
            cout << "Assigned to Toys Play Group" << endl;
        } else {
            cout << "Assigned to other groups" << endl;
        }
    }
    return 0;
}