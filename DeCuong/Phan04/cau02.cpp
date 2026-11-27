#include <iostream>
#define MAXN 10000
using namespace std;

bool isPrime(int n) {
    if (n < 2) return false;
    for (int i = 2; i * i <= n; i++) {
        if (n % i == 0) return false;
    }
    return true;
}

int main() {
    int n, a[MAXN];
    bool tangDan;

    do {
        cout << "Nhap so phan tu mang n: ";
        cin >> n;
        cout << "Nhap " << n << " phan tu tang dan: ";
        tangDan = true;
        for (int i = 0; i < n; i++) {
            cin >> a[i];
            if (i > 0 && a[i] <= a[i - 1]) {
                tangDan = false;
            }
        }
        if (!tangDan) {
            cout << "Mang chua tang dan! Vui long nhap lai.\n";
        }
    } while (!tangDan);

    int demSNT = 0;
    cout << "Cac so nguyen to trong mang: ";
    for (int i = 0; i < n; i++) {
        if (isPrime(a[i])) {
            cout << a[i] << " ";
            demSNT++;
        }
    }
    if (demSNT == 0) cout << "Khong co";
    cout << endl;
    return 0;
}
