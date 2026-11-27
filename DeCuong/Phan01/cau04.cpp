#include <iostream>
using namespace std;

int main() {
    int a;
    cout << "Nhap mot so nguyen co 3 chu so (tu 100 den 999): ";
    cin >> a;

    if (a < 100 || a > 999) {
        cout << "So vua nhap vao khong hop le!\n";
        return 1;
    }

    cout << "Hang tram: " << a / 100 << endl;
    a = a % 100;
    cout << "Hang chuc: " << a / 10 << endl;
    a = a % 10;
    cout << "Hang don vi: " << a << endl;
    return 0;
}