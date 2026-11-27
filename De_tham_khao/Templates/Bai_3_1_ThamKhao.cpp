#include <iostream>
#define MAXN 10005
using namespace std;

void CapNhatMang(int a[], int n, int k) {
    // === BEGIN CODE ===

    // === END CODE ===
}

int main() {
    int n, k, a[MAXN];
    cin >> n >> k;
    for (int i = 0; i < n; i++) cin >> a[i];
    CapNhatMang(a, n, k);
    for (int i = 0; i < n; i++) {
        if (i > 0) cout << " ";
        cout << a[i];
    }
    cout << "\n";
    return 0;
}
