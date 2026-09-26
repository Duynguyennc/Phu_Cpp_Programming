#include <iostream>
using namespace std;

int main() {
    int a[] = { 1, 2, 3, 4, 5 };
    int S = 0, i = 0;
    while (i < 5) {
        if (i % 2) S = S + a[i];
        i++;
    }
    cout << S;
    return 0;
}