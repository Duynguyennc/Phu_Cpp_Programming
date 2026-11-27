#include <iostream>
using namespace std;

int UCLN(int a, int b) {
    while (b != 0) {
        int r = a % b;
        a = b;
        b = r;
    }
    return a;
}

long long BCNN(int a, int b) {
    return (long long)a / UCLN(a, b) * b;
}

int main() {
    int a, b;
    cout << "Nhap hai so nguyen duong a va b: ";
    cin >> a >> b;

    cout << "UCLN = " << UCLN(a, b) << endl;
    cout << "BCNN = " << BCNN(a, b) << endl;
    return 0;
}
