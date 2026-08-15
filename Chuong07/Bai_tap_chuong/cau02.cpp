#include <iostream>
#define MAXN 100000
using namespace std;

int main() {
    int n, a[MAXN];
    bool thoa;
    do {
        cout << "Nhap so phan tu mang: ";
        thoa = true;
        cin >> n;
        for (int i = 0; i < n; i++) {
            cin >> a[i];
            if (a[i] < 100) {
                i = n;
                thoa = false;
                cout << "Gia tri vua nhap khong lon hon 99! Vui long nhap lai mang.\n";
            }
        }
    } while (thoa == false);

    cout << "Mang da nhap: ";
    for (int i = 0; i < n; i++)
        if (i != n - 1) cout << a[i] << ", ";
        else cout << a[i] << endl;
    
    return 0;
}