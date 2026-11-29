#include <iostream>
#define MAXN 10005
using namespace std;

void ThongKe(int a[], int n, int k, int& dem, long long& tong) {
    // === BEGIN CODE ===

    // === END CODE ===
}

int main() {
    int n, k, a[MAXN];
    cin >> n >> k;
    for (int i = 0; i < n; i++) cin >> a[i];
    int dem = 0;
    long long tong = 0;
    ThongKe(a, n, k, dem, tong);
    cout << dem << " " << tong << "\n";
    return 0;
}
