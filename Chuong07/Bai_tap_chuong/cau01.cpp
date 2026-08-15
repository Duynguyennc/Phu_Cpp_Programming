#include <iostream>
#define MAXN 100000
using namespace std;

int main() {
    int n, a[MAXN];
    bool trung = true;
    while (trung) {
        cin >> n;
        for (int i = 0; i < n; i++) cin >> a[i];

        trung = false;
        for (int i = 0; i < n - 1; i++) {
            for (int j = i + 1; j < n; j++)
                if (a[i] == a[j]) {
                    cout << "Co phan tu bi trung lap! Vui long nhap lai.\n";
                    trung = true;
                }
        }
    }

    cout << "Mang da nhap: ";
    for (int i = 0; i < n; i++) {
        if (i != n - 1) cout << a[i] << ", ";
        else cout << a[i] << endl;
    }

    return 0;
}