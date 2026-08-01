#include <iostream>
using namespace std;

int cost(int n) {
//========================================
// Chèn code tại đây
    if (n == 1)
        return 15000;
    if (n >= 2 && n <= 5) 
        return (15000 + 13000 * (n - 1));
    else 
        return (67000 + 11000 * (n - 5));
//========================================
}

int main() {
    int n;
    cin >> n;

    cout << cost(n);

    return 0;
}