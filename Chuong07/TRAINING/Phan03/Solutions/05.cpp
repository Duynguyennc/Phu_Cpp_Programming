#include <iostream>
using namespace std;

void Input(int a[], int& n, int& x, int& k) {
    cin >> n;
    for (int i = 0; i < n; i++) cin >> a[i];
    cin >> x >> k;
}

void Insert(int a[], int& n, int x, int k) {
    for (int i = n - 1; i > k; i--) a[i + 1] = a[i];
    a[k + 1] = x;
    n++;
}

void Output(int a[], int n) {
    for (int i = 0; i < n; i++) cout << a[i] << " ";
}

int main() {
    int a[10000], n, x, k;
    Input(a, n, x, k);
    Insert(a, n, x, k);
    Output(a, n);
    return 0;
}