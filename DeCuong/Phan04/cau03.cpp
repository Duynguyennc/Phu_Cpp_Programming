#include <iostream>
#define MAXN 10000
using namespace std;

int ViTriAmLonNhat(int a[], int n) {
    int pos = -1;
    for (int i = 0; i < n; i++) {
        if (a[i] < 0) {
            if (pos == -1 || a[i] > a[pos]) {
                pos = i;
            }
        }
    }
    return pos;
}

int main() {
    int n, a[MAXN];
    cout << "Nhap so phan tu n: ";
    cin >> n;
    cout << "Nhap " << n << " phan tu: ";
    for (int i = 0; i < n; i++) cin >> a[i];

    int pos = ViTriAmLonNhat(a, n);
    if (pos == -1) {
        cout << "None\n";
    } else {
        cout << "Vi tri phan tu am lon nhat dau tien: " << pos << endl;
    }
    return 0;
}
