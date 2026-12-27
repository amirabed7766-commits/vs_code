#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    int S, H, M;
    cout << "the S is: ";
    cin >> S;
    H = S / 3600;
    S = S % 3600;
    M = S / 60;
    S = S % 60;
    cout << H":" << M":" << S
    return 0;
}