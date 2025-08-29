#include <iostream>
#include <string>
using namespace std;

int main() {
    string fullName;
    int score;
    string grade;

    cout << "Enter full name of the student: ";
    getline(cin, fullName);
    cout << "Enter score: ";
    cin >> score;

    if (score >= 70) {
        grade = "A";
    } else if (score >= 60) {
        grade = "B";
    } else if (score >= 50) {
        grade = "C";
    } else if (score >= 40) {
        grade = "D";
    } else if (score < 40) {
        grade = "F";
    } else {
        grade = "Invalid score";
    }

    cout << "Student: " << fullName << ", Grade: " << grade << endl;
    return 0;
}