#include <iostream>
using namespace std;

int main() { 
    int number;
    long long big_number;
    double decimal_number; //فضای ذخیره سازی عدد اعشاری بیشتر
    float decimal_number2; // فضای ذخیره کمتر نسبت ب دابل
    cout << "Eenter number: ";
    cin >> number;
    cout << "The number is: " << number;
    cout << "\nEnter big number: ";
    cin >> big_number;
    cout << "The number is: " << big_number;
    return 0;
}