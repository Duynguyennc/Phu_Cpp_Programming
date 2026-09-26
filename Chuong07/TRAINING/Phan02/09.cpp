#include <iostream>
using namespace std;

int fun(int a[], int n) {
    int S = 0;
    for (int i = 2; i <= n; i++)
        if (a[i] % 2) S = S + a[i];
    return S;
}

int main() {
    int a[] = { 0, 1, 2, 3, 4, 5, 6, 7, 8, 9 };
    int n = 9;
    cout << fun(a, n);
    return 0;
}