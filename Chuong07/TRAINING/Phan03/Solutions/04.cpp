#include <iostream>
using namespace std;

void Input(int a[], int& n) {
    cin >> n;
    for (int i = 0; i < n; i++) cin >> a[i];
}

int Processing(int a[], int n) {
    int i = 0, j = n - 1;
    while (i < j) {
        if (a[i] == a[j]) {
            i++;
            j--;
        } else return 0;;
    }

    return 1;
}

int main() {
    int A[10000], n;
    Input(A, n);
    if (Processing(A, n)) cout << "YES";
    else cout << "NO";
    return 0;
}