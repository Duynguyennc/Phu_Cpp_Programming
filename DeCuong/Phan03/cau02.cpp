#include <iostream>
using namespace std;

int TongChuSo(int n) {
    int s = 0;
    while (n > 0) {
        s += n % 10;
        n /= 10;
    }
    return s;
}

int SoDaoNguoc(int n) {
    int rev = 0;
    while (n > 0) {
        rev = rev * 10 + (n % 10);
        n /= 10;
    }
    return rev;
}

bool LaPalindrome(int n) {
    return n == SoDaoNguoc(n);
}

int main() {
    int n;
    cout << "Nhap so nguyen duong N: ";
    cin >> n;

    cout << "Tong cac chu so: " << TongChuSo(n) << endl;
    cout << "So dao nguoc: " << SoDaoNguoc(n) << endl;
    if (LaPalindrome(n)) cout << n << " la so doi xung (Palindrome)\n";
    else cout << n << " khong phai la so doi xung\n";
    return 0;
}
