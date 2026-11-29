#include <iostream>
#define MAXN 10005
using namespace std;

bool isPrime(int x) {
    if (x < 2) return false;
    for (int i = 2; i * i <= x; i++) {
        if (x % i == 0) return false;
    }
    return true;
}

int DemNguyenTo(int a[], int n) {
    int cnt = 0;
    for (int i = 0; i < n; i++) {
        if (isPrime(a[i])) cnt++;
    }
    return cnt;
}

int ViTriChanLonNhat(int a[], int n) {
    int pos = -1;
    for (int i = 0; i < n; i++) {
        if (a[i] % 2 == 0) {
            if (pos == -1 || a[i] > a[pos]) {
                pos = i;
            }
        }
    }
    return pos;
}

int main() {
    int n, a[MAXN];
    cin >> n;
    for (int i = 0; i < n; i++) cin >> a[i];

    cout << DemNguyenTo(a, n) << "\n";
    int pos = ViTriChanLonNhat(a, n);
    if (pos == -1) cout << "None\n";
    else cout << pos << "\n";
    return 0;
}
