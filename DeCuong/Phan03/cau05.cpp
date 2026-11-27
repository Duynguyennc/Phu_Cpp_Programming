#include <iostream>
using namespace std;

bool isPrime(int n) {
    if (n < 2) return false;
    for (int i = 2; i * i <= n; i++) {
        if (n % i == 0) return false;
    }
    return true;
}

int UCLN(int a, int b) {
    while (b != 0) {
        int r = a % b;
        a = b;
        b = r;
    }
    return a;
}

long long TongUocNguyenToChung(int n, int m) {
    int g = UCLN(n, m);
    long long tong = 0;
    bool coUoc = false;

    for (int i = 2; i <= g; i++) {
        if (g % i == 0 && isPrime(i)) {
            tong += i;
            coUoc = true;
        }
    }

    if (!coUoc) return -1;
    return tong;
}

int main() {
    int n, m;
    cout << "Nhap hai so nguyen duong N va M: ";
    cin >> n >> m;

    cout << "Ket qua: " << TongUocNguyenToChung(n, m) << endl;
    return 0;
}
