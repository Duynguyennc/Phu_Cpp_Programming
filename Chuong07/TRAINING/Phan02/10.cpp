#include <iostream>
using namespace std;

void Input(int a[], int& n) {
    int i = 0;
    n = 5;
    while (i < n) {
        a[i] = i * 10;
        i++;
    }
}

int Tong(int a[], int n) {
    int S = 0;
    for (int i = 0; i < n; i++)
        S = S + a[i];
    return S;
}

int main() {
    int a[100], n;
    Input(a, n);
    cout << Tong(a, n);
    return 0;
}