#include <iostream>
#define maxn 10000
using namespace std;

void Input(int a[], int& n, int& x) {
    cout << "Nhap so phan tu mang n: ";
    cin >> n;
    for (int i = 0; i < n; i++) {
        cout << "Nhap phan tu thu " << i << ": ";
        cin >> a[i];
    }
    cout << "Nhap gia tri x muon tim kiem trong mang: ";
    cin >> x;
}

void Search(int a[], int n, int x) {
    int pos = -1;
    for (int i = 0; i < n; i++) {
        if (x == a[i]) {
            pos = i;
            break;
        }
    }
    
    if (pos != -1)
        cout << "Phan tu " << x << " nam o vi tri " << pos << " trong mang.\n";
    else
        cout << "Khong tim thay gia tri " << x << " trong mang.\n";
}

int main() {
    int a[maxn], n = 0, x = 0;
    Input(a, n, x);
    Search(a, n, x);
    return 0;
}