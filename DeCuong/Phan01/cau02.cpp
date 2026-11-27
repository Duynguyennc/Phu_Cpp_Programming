#include <iostream>
using namespace std;

int main() {
    double f;
    cout << "Nhap nhiet do (tinh theo thang do do F): ";
    cin >> f;

    double c = 5 * (f - 32) / 9;
    cout << "Nhiet do C tuong ung: " << c << endl;
    return 0;
}