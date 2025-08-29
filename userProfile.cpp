#include <iostream>
#include <string>
using namespace std;
int main() {
    string firstName, lastName, fullName, favMeal, favMovie;
    cout << "Enter First Name: ";
    getline(cin, firstName);
    cout << "Enter Last Name: ";
    getline(cin, lastName);
    fullName = firstName + " " + lastName; // String concatenation
    cout << "Enter Favorite Meal: ";
    getline(cin, favMeal);
    cout << "Enter Favorite Movie: ";
    getline(cin, favMovie);
    cout << "\nUser Profile:\n";
    cout << "First Name: " << firstName << "\n";
    cout << "Last Name: " << lastName << "\n";
    cout << "Full Name: " << fullName << "\n";
    cout << "Favorite Meal: " << favMeal << "\n";
    cout << "Favorite Movie: " << favMovie << "\n";
    return 0;
}