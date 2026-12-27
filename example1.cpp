#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    double number1, number2, number3, total;
    cout << "Enter number1: ";
    cin >> number1;
    cout << "Enter number2: ";
    cin >> number2;
    cout << "Enter number3: ";
    cin >> number3;
    total = number1 + number2 + number3;
    cout << fixed << setprecision(0);
    cout << "The total is: " << total;
    return 0;
}