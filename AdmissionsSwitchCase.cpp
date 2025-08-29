#include <iostream>
using namespace std;

int main() {
    //Variable declaration
    int age;
    string interest;
    //Prompt user for age
    cout<< "Enter your age: ";
    cin>> age;

    //Conditional structure to check age
    if (age>=4 && age <=10)
    {
        //Prompt user for interest
        cout<< "Enter your interest (S for soccer, A for art, T for toys, M for music, L for athletics): ";
        cin>> interest;
        //Switch case to determine group assignment based on interest
    }
    return 0;
}
