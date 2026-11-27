#include <iostream>
using namespace std;

int XuLy(int a, int& b) {
    a = a + 10;     // Tham tri: chi thay doi ban sao a, khong doi x trong main
    b = b * 2;      // Tham chieu: thay doi truc tiep y trong main -> y = 8
    return a + b;   // 13 + 8 = 21
}

int main() {
    int x = 3, y = 4;
    int kq = XuLy(x, y);
    // Output: x = 3, y = 8, kq = 21
    cout << "x = " << x << ", y = " << y << ", kq = " << kq << endl;
    return 0;
}
