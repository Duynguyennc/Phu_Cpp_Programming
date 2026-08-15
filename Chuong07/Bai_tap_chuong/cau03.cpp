#include <iostream>
#define MAXN 100000
using namespace std;

bool isPrime(int n) {
    if (n < 2) return false;
    if (n == 2 || n == 3) return true;
    for (int i = 2; i * i <= n; i++)
        if (n % i == 0) return false;
    return true;
}

int main() {
    int n, a[MAXN];
    bool tangDan;
    
    do {
        cout << "Nhap so phan tu mang: ";
        cin >> n;

        tangDan = true;
        for (int i = 0; i < n; i++) {
            cin >> a[i];
            if (i > 0 && a[i] <= a[i - 1]) {
                i = n;  // Dùng dòng này để ngăn vòng lặp tiếp theo
                tangDan = false;
                cout << "Nhap sai yeu cau! Vui long nhap lai.\n";
            }
        }
    } while (tangDan == false);

    int soSNT = 0;
    cout << "Cac so nguyen to lan luot trong mang: ";
    for (int i = 0; i < n; i++) {
        if (isPrime(a[i])) {
            soSNT++;
            cout << a[i] << " ";
        }
    }

    if (soSNT == 0) cout << "Khong co.\n";
    return 0;
}