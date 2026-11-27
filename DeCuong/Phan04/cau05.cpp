#include <iostream>
#define MAXN 10000
using namespace std;

int main() {
    int n, a[MAXN];
    cout << "Nhap so phan tu n: ";
    cin >> n;
    cout << "Nhap " << n << " phan tu: ";
    for (int i = 0; i < n; i++) cin >> a[i];

    // 1. Liet ke cac gia tri xuat hien dung 1 lan
    cout << "Cac gia tri xuat hien dung 1 lan: ";
    bool coDuyNhat = false;
    for (int i = 0; i < n; i++) {
        int dem = 0;
        for (int j = 0; j < n; j++) {
            if (a[j] == a[i]) dem++;
        }
        if (dem == 1) {
            cout << a[i] << " ";
            coDuyNhat = true;
        }
    }
    if (!coDuyNhat) cout << "None";
    cout << endl;

    // 2. Tim phan tu xuat hien nhieu nhat
    int maxAppear = 0;
    int valMax = a[0];
    for (int i = 0; i < n; i++) {
        int dem = 0;
        for (int j = 0; j < n; j++) {
            if (a[j] == a[i]) dem++;
        }
        if (dem > maxAppear) {
            maxAppear = dem;
            valMax = a[i];
        }
    }
    cout << "Phan tu xuat hien nhieu nhat: " << valMax << " (so lan: " << maxAppear << ")\n";
    return 0;
}
