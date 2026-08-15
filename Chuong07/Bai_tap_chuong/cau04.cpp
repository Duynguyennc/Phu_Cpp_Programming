#include <iostream>
#define MAXN 100000
using namespace std;

int main() {
    int n, a[MAXN];
    cin >> n;
    for (int i = 0; i < n; i++) cin >> a[i];

    for (int i = 0; i < n; i++) {
        bool _1lan = true;
        for (int j = 0; j < n; j++) {
            if (i != j && a[i] == a[j]) {
                j = n;
                _1lan = false;
            }
        }

        if (_1lan) cout << a[i] << " ";
    }

    return 0;
}