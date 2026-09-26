#include <iostream>
using namespace std;

int fun(int a[], int n) {
    for (int i = 0; i < n; i++)
        if (a[i] % 2) return 0;
    return 1;
}

int main() {
    int a[] = { 2, 4, 6, 8, 10 };
    int n = 5;
    cout << fun(a, n);
    return 0;
}