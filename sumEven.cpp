#include <iostream>
using namespace std;

int main() {
    int sum = 0;
    for (int i = 0; i <= 99; i++) {
        if (i % 2 == 0) {
            sum += i;
        }
    }
    cout << "Sum of even numbers between 0 and 99: " << sum << endl;
    return 0;
}