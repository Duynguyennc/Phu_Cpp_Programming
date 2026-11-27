#include <iostream>
using namespace std;

const int NUM = 10;

int main()
{
    int i = 5, j = 4;
    cout << i / j << endl;                  // 1 (chia lay nguyen)
    cout << 1.5 * (11 / 3) + 7 / 5 << endl; // 1.5 * 3 + 1 = 5.5
    cout << (double)i / j << endl;          // 1.25 (ep kieu i -> double truoc khi chia)
    cout << (double)(i / j) << endl;        // 1 (chia nguyen 5 / 4 = 1 roi moi ep double)
    cout << (int)1.521 * NUM << endl;       // 1 * 10 = 10 (ep 1.521 -> 1 roi moi nhan 10)
    cout << (int)(1.521 * NUM) << endl;     // (int)15.21 = 15 (nhan xong roi moi ep int)
    return 0;
}
