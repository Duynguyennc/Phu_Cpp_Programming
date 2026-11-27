#include <iostream>
using namespace std;

bool isPrime(int n) {
    if (n < 2) return false;
    for (int i = 2; i * i <= n; i++) {
        if (n % i == 0) return false;
    }
    return true;
}

long long TongNguyenToNhoHonN(int n) {
    long long s = 0;
    for (int i = 2; i < n; i++) {
        if (isPrime(i)) s += i;
    }
    return s;
}

int main() {
    int n;
    cout << "Nhap so nguyen duong n: ";
    cin >> n;

    cout << "Tong cac so nguyen to nho hon " << n << " la: " << TongNguyenToNhoHonN(n) << endl;
    return 0;
}
