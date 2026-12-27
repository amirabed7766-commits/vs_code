#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    double height, width;
    cout << "height: ";
    cin >> height;
    cout << "width: ";
    cin >> width;
    cout << fixed << setprecision(0);
    cout << "primeter is: " << (height + width) * 2;
    cout << "\narea is: " << height * width;
    return 0;
}