
#include <iostream>
using namespace std;

int main() {
    int number, a, b, sum, reverse;
    cout << "Enter a two-digit number: ";
    cin >> number;
    a = number / 10;
    b = number % 10;
    sum = a + b;
    cout << "Sum = " << sum;
    reverse = b * 10 + a;
    cout << "\nReverse = " << reverse;
    return 0;
}