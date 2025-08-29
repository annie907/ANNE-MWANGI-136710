#include <iostream>
using namespace std;

int main() {
    int numStudents, mark;
    float total = 0, average;
    cout << "Enter the number of students: ";
    cin >> numStudents;
    for (int i = 1; i <= numStudents; i++) {
        cout << "Enter mark for student " << i << ": ";
        cin >> mark;
        total += mark;
    }
    average = total / numStudents;
    cout << "Average mark: " << average << endl;
    return 0;
}