#include <iostream>
#define MAXN 10000
using namespace std;

int main() {
    int n, a[MAXN];
    cout << "Nhap so phan tu n: ";
    cin >> n;
    cout << "Nhap " << n << " phan tu: ";
    for (int i = 0; i < n; i++) cin >> a[i];

    int max1 = a[0], min1 = a[0];
    for (int i = 1; i < n; i++) {
        if (a[i] > max1) max1 = a[i];
        if (a[i] < min1) min1 = a[i];
    }

    int posMax2 = -1;
    for (int i = 0; i < n; i++) {
        if (a[i] < max1) {
            if (posMax2 == -1 || a[i] > a[posMax2]) {
                posMax2 = i;
            }
        }
    }

    int posMin2 = -1;
    for (int i = 0; i < n; i++) {
        if (a[i] > min1) {
            if (posMin2 == -1 || a[i] < a[posMin2]) {
                posMin2 = i;
            }
        }
    }

    if (posMax2 == -1) cout << "Khong co phan tu lon thu 2\n";
    else cout << "Lon thu 2: " << a[posMax2] << " (vi tri dau tien: " << posMax2 << ")\n";

    if (posMin2 == -1) cout << "Khong co phan tu nho thu 2\n";
    else cout << "Nho thu 2: " << a[posMin2] << endl;
    return 0;
}
