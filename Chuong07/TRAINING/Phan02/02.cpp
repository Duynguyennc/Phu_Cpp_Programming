#include <iostream>
using namespace std;

int main() {
    int a[] = { 0, 1, 2, 3, 4, 5, 6, 7, 8, 9 };
    int S = 0;
    for (int i = 9; i > 0; i--) {
        if (i % 2) continue;
        S = S + a[i];
    }
    cout << S;
    return 0;
}