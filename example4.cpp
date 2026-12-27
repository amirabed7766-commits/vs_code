#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    double hoghogh, hoghogh_khales;
    cout << "hoghogh is: ";
    cin >> hoghogh;
    hoghogh_khales = hoghogh - (hoghogh * 0.05);
    hoghogh_khales = hoghogh_khales - (hoghogh_khales * 0.03);
    cout << fixed << setprecision(0);
    cout << "hoghogh_khales is: " << hoghogh_khales;
    return 0;
}