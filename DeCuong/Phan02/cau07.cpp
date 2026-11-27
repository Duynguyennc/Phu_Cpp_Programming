#include <iostream>
using namespace std;

int main() {
    int x;
    long long tong = 0;
    int maxVal = 0;
    bool coPhanTu = false;

    cout << "Nhap day so nguyen duong (nhap -1 de dung): ";
    while (true) {
        cin >> x;
        if (x == -1) break;

        tong += x;
        if (!coPhanTu || x > maxVal) {
            maxVal = x;
            coPhanTu = true;
        }
    }

    if (!coPhanTu) {
        cout << "None\n";
    } else {
        cout << "Tong = " << tong << endl;
        cout << "Max = " << maxVal << endl;
    }
    return 0;
}
