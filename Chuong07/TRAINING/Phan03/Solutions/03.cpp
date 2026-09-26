#include <iostream>
using namespace std;

void Input(int a[], int b[], int& n, int& m) {
    cin >> n >> m;
    for (int i = 0; i < n; i++) cin >> a[i];
    for (int i = 0; i < m; i++) cin >> b[i];
}

void Output(int a[], int b[], int n, int m) {
    for (int i = 0; i < n; i++) {
        int i2 = i, j;
        for (j = 0; j < m; j++) {
            if (b[j] == a[i2]) i2++;
            else break;
        }
        if (j == m) {
            cout << "YES";
            return;
        }
    }
    
    cout << "NO";
}

int main() {
    int n, m, a[10001], b[10001];
    Input(a, b, n, m);
    Output(a, b, n, m);
    return 0;
}