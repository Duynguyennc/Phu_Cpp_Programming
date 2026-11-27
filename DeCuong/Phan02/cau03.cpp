#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    double km;
    cout << "Nhap quang duong (km): ";
    cin >> km;

    if (km <= 0) {
        cout << "Quang duong khong hop le!\n";
        return 1;
    }

    double tien = 0;
    if (km <= 0.5) {
        tien = 15000;
    } else if (km <= 30) {
        tien = 15000 + 20500 * (km - 0.5);
    } else {
        tien = 15000 + 20500 * (30 - 0.5) + 18600 * (km - 30);
    }

    if (km > 120) {
        tien = tien * 0.9;
    }

    cout << "Tien cuoc taxi: " << fixed << setprecision(0) << tien << " dong\n";
    return 0;
}
