#include <iostream>
using namespace std;

int main() {
    int a[] = { 10, 20, 30, 40, 50, 60, 70, 80, 90 };
    int S = 0, i = 8;
    while (1) {
        if (i < 5) break;
        S = S + a[i];
        i--;
    }
    cout << S;
    return 0;
}