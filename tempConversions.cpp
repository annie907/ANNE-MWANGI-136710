//PSEUDOCODE
//BEGIN
    //INPUT Fahrenheit
   //SET Celsius = (5/9) * (Fahrenheit - 32)
    //OUTPUT Celsius
//END

#include <iostream>
using namespace std;

int main() {
    float fahrenheit, celsius;
    cout << "Enter temperature in Fahrenheit: ";
    cin >> fahrenheit;
    celsius = (5.0 / 9) * (fahrenheit - 32);
    cout << "Temperature in Celsius: " << celsius << endl;
    return 0;
}

