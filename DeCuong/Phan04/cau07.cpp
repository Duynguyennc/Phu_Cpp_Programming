#include <iostream>
#define MAXN 10000
using namespace std;

void ChenSauViTri(int a[], int& n, int k, int x) {
    if (k < 0 || k >= n) return;
    for (int i = n - 1; i > k; i--) {
        a[i + 1] = a[i];
    }
    a[k + 1] = x;
    n++;
}

int XoaTaiViTri(int a[], int& n, int k) {
    if (k < 0 || k >= n) return 0;
    for (int i = k; i < n - 1; i++) {
        a[i] = a[i + 1];
    }
    n--;
    return 1;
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

    int x, kChen;
    cout << "Nhap gia tri x va chi so k muon chen sau: ";
    cin >> x >> kChen;
    ChenSauViTri(a, n, kChen, x);
    cout << "Mang sau khi chen: ";
    Output(a, n);

    int kXoa;
    cout << "Nhap chi so k muon xoa: ";
    cin >> kXoa;
    if (XoaTaiViTri(a, n, kXoa) == 1) {
        cout << "Xoa thanh cong! Mang sau khi xoa: ";
        Output(a, n);
    } else {
        cout << "Chi so xoa khong hop le!\n";
    }
    return 0;
}
