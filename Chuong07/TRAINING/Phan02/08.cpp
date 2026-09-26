#include <iostream>
using namespace std;

int fun(int a[], int n) {
    int S = 0;
    while (n) {
        n--;
        S = S + a[n];
    }
    return S;
}

int main() {
    int a[] = { 1, 2, 3, 4, 5 };
    int n = 5;
    cout << fun(a, n);
    return 0;
}