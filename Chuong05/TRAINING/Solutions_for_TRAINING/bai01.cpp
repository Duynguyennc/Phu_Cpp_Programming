#include <iostream>
using namespace std;

int factorial(int a) {
//===================================
// Chèn code tại đây
    int kq = 1;
    for (int i = 2; i <= a; i++) kq *= i;

    return kq;
//===================================
}

int main() {
    int n;
    cin >> n;

    cout << factorial(n);

    return 0;
}
