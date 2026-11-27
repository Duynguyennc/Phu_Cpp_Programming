#include <iostream>
using namespace std;

int main() {
    // Doan chuong trinh a
    // i = 1 -> in 1; i = 2 -> continue; i = 3 -> in 3; i = 4 -> continue; i = 5 -> break
    // Output doan a: 1 3
    for (int i = 1; i <= 7; i++) {
        if (i % 2 == 0) continue;
        if (i == 5) break;
        cout << i << " ";
    }
    cout << endl;

    // Doan chuong trinh b
    // Tach tung chu so cua 4506: 6 (chan, tong=6), 0 (chan, tong=6), 5 (le), 4 (chan, tong=10)
    // dem = 4, tong = 10 -> Output doan b: 4 10
    int n = 4506, dem = 0, tong = 0;
    while (n != 0) {
        int cs = n % 10;
        if (cs % 2 == 0) tong += cs;
        dem++;
        n /= 10;
    }
    cout << dem << " " << tong << endl;
    return 0;
}
