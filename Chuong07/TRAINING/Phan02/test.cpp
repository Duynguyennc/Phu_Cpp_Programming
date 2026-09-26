#include <iostream>
using namespace std;

int kt(int a[], int n) {
    for (int i = 0; i < n/2; i++) {
        if (a[i] != a[n - i - 1]) return 0;
        else return 1;
    }
}

int main() {
    int a[5] = {3, 2, 1, 5, 3};
    int n = 5;
    if (kt(a, n)==1)
        cout << "dx";
    else cout << "kdx";
    
    return 0;
}