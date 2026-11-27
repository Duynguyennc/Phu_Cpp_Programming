#include <iostream>
#define MAXN 10000
using namespace std;

bool LaMangDoiXung(int a[], int n) {
    for (int i = 0; i < n / 2; i++) {
        if (a[i] != a[n - 1 - i]) return false;
    }
    return true;
}

void DaoNguocMang(int a[], int n) {
    for (int i = 0; i < n / 2; i++) {
        int tmp = a[i];
        a[i] = a[n - 1 - i];
        a[n - 1 - i] = tmp;
    }
}

void Output(int a[], int n) {
    for (int i = 0; i < n; i++) cout << a[i] << " ";
    cout << endl;
}

int main() {
    int n, a[MAXN];
    cout << "Nhap so phan tu n: ";
    cin >> n;
    cout << "Nhap " << n << " phan tu: ";
    for (int i = 0; i < n; i++) cin >> a[i];

    if (LaMangDoiXung(a, n)) cout << "Mang doi xung: YES\n";
    else cout << "Mang doi xung: NO\n";

    DaoNguocMang(a, n);
    cout << "Mang sau khi dao nguoc: ";
    Output(a, n);
    return 0;
}
