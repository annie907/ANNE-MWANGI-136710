#include <iostream>
using namespace std;

int main() {
    int ten[] = {10, 20, 30, 40, 50, 60, 70, 80, 90, 100};
    int sum = 0, product = 1;
    float mean;
    int max = ten[0], min = ten[0];

    // Calculate sum and product
    for (int i = 0; i < 10; i++) {
        sum += ten[i];
        product *= ten[i];
    }
    mean = sum / 10.0;

    // Find maximum and minimum
    for (int i = 0; i < 10; i++) {
        if (ten[i] > max) max = ten[i];
        if (ten[i] < min) min = ten[i];
    }

    // Output results
    cout << "Sum: " << sum << endl;
    cout << "Product: " << product << endl;
    cout << "Mean: " << mean << endl;
    cout << "Maximum: " << max << endl;
    cout << "Minimum: " << min << endl;
    return 0;
}