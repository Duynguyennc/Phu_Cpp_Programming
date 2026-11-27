#include <iostream>
#define MAXN 10000
using namespace std;

bool LaMangCon(int a[], int n, int b[], int m) {
    if (m > n) return false;
    for (int i = 0; i <= n - m; i++) {
        bool khop = true;
        for (int j = 0; j < m; j++) {
            if (a[i + j] != b[j]) {
                khop = false;
                break;
            }
        }
        if (khop) return true;
    }
    return false;
}

int main() {
    int n, m, a[MAXN], b[MAXN];
    cout << "Nhap so phan tu mang A (n): ";
    cin >> n;
    cout << "Nhap " << n << " phan tu mang A: ";
    for (int i = 0; i < n; i++) cin >> a[i];

    cout << "Nhap so phan tu mang B (m): ";
    cin >> m;
    cout << "Nhap " << m << " phan tu mang B: ";
    for (int j = 0; j < m; j++) cin >> b[j];

    if (LaMangCon(a, n, b, m)) cout << "YES\n";
    else cout << "NO\n";
    return 0;
}
