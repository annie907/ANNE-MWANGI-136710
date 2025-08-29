//PSEUDOCODE
//BEGIN
    //INPUT num1, num2, num3
    //IF num1 > num2 AND num1 > num3 THEN
      //SET greatest = num1
    //ELSE IF num2 > num1 AND num2 > num3 THEN
      //SET greatest = num2
    //ELSE
        //SET greatest = num3
    //END IF
    //OUTPUT greatest
//END

#include <iostream>
using namespace std;

int main() {
    float num1, num2, num3, greatest;
    cout << "Enter three numbers: ";
    cin >> num1 >> num2 >> num3;
    if (num1 > num2 && num1 > num3) {
        greatest = num1;
    } else if (num2 > num1 && num2 > num3) {
        greatest = num2;
    } else {
        greatest = num3;
    }
    cout << "The greatest number is: " << greatest << endl;
    return 0;
}