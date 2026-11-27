#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Nhap so nguyen duong n: ";
    cin >> n;

    double s1 = 0;
    long long s2 = 0;
    long long giaithua = 1;

    for (int i = 1; i <= n; i++) {
        s1 += 1.0 / (2 * i);
        giaithua *= i;
        s2 += giaithua;
    }

    cout << "S1 = " << s1 << endl;
    cout << "S2 = " << s2 << endl;
    return 0;
}
