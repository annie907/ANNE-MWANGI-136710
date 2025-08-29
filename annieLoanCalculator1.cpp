#include <iostream>
#include <string> 
using namespace std;

// Function to check if customer qualifies for a loan or not
bool annieLoanCalculator() {
    int age, duration;
    double balance;
    string crbStatus;
    cout << "Enter age: ";
    cin >> age;
    cout << "Enter bank balance: ";
    cin >> balance;
    cout << "Enter CRB status (good/bad): ";
    cin >> crbStatus;
    cout << "Enter customer duration (months): ";
    cin >> duration;
    if (age > 22 && balance > 50000 && crbStatus == "good" && duration > 6) {
        return true; // Return true if all conditions are met
    }
    return false; // Return false if any condition fails
}

int main() {
    if (annieLoanCalculator()) {
        cout << "Customer is qualified for a loan" << endl;
    } else {
        cout << "Customer is not qualified for a loan." << endl;
    }
    return 0;
}