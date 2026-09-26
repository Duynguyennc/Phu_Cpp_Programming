#include <iostream>
using namespace std;
 
int main() {
    freopen("test.inp", "r", stdin);
    freopen("test.out", "w", stdout);
    int n;
    for (int i = 0; i < 19; i++) {
        cin >> n;
        cout << char(n);
    }
    
    return 0;
}