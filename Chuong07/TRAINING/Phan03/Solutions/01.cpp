#include <iostream>
using namespace std;

bool isPrime(int n) {
    if (n <= 1) return false;
    if (n == 2 || n == 3) return true;
    for (int i = 2; i * i <= n; i++)
        if (n % i == 0) return false;
    return true;
}

void Input(int a[], int& n) {
    cin >> n;
    for (int i = 0; i < n; i++) cin >> a[i];
}

void Output(int a[], int n) {
    int num = 0;
    for (int i = 0; i < n; i++)
        if (isPrime(a[i])) {
            cout << a[i] << " ";
            num++;
        }
    if (num == 0) cout << "None";
}

int main() {
    int a[10001], n;
    Input(a, n);
    Output(a, n);
    return 0;
}