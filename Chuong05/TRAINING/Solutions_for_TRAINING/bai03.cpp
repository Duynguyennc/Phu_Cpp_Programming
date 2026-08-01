#include <iostream>
using namespace std;

void confirm_whether_is_Palindrome(int x) {
//=====================================
// Chèn code tại đây
    int reverse_x = 0, x_copy = x;
    while (x_copy > 0) {
        int temp = x_copy % 10;
        x_copy /= 10;
        reverse_x = reverse_x * 10 + temp;
    }

    if (reverse_x == x) cout << "YES";
    else cout << "NO";
//=====================================
}

int main() {
    int n;
    cin >> n;

    confirm_whether_is_Palindrome(n);

    return 0;
}