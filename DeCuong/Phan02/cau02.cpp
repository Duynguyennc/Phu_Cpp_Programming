#include <iostream>
using namespace std;

int main() {
    int a, b, c;
    cout << "Nhap 3 so nguyen duong a, b, c: ";
    cin >> a >> b >> c;

    if (a + b > c && a + c > b && b + c > a) {
        bool vuong = (a * a + b * b == c * c) ||
                     (a * a + c * c == b * b) ||
                     (b * b + c * c == a * a);
        bool can = (a == b || b == c || a == c);

        if (a == b && b == c) {
            cout << "Tam giac deu\n";
        } else if (vuong && can) {
            cout << "Tam giac vuong can\n";
        } else if (vuong) {
            cout << "Tam giac vuong\n";
        } else if (can) {
            cout << "Tam giac can\n";
        } else {
            cout << "Tam giac thuong\n";
        }
    } else {
        cout << "Khong tao thanh tam giac\n";
    }
    return 0;
}
