#include <iostream>
using namespace std;
int main() {
    int base = 10, height = 7;
    float area = 0.5 * base * height;
    int perimeter = base + height + 12;
    cout << "Area of triangle: " << area << "\n";
    cout << "Perimeter of triangle: " << perimeter << "\n";
    return 0;
}