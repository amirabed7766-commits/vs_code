
#include <iostream>
using namespace std;

int main() {
    int num, a, b, c, d, e, sum;
    cout << "Enter a five-digit number: ";
    cin >> num;
    a = num / 10000;
    b = (num / 1000) % 10;
    c = (num / 100) % 10;
    d = (num / 10) % 10;
    e = num % 10;
    sum = a + b + c + d + e;
    cout << "Sum = " << sum;
    return 0;
}
