#include <iostream>
using namespace std;

int fun(int a[], int n) {
    int S = 0;
    while (n) {
        n--;
        S = S + a[n];
    }
    return S;
}

int kiemtradoixung(int a[], int n) {
    for (int i = 0; i < n / 2; i++) {
        if (a[i] != a[n - i - 1]) return 0;
        else return 1; // Loi logic: dung ngay o lan lap i = 0!
    }
    return 1;
}

int main() {
    // Doan a: cong lan luot a[4] + a[3] + a[2] + a[1] + a[0] = 5 + 4 + 3 + 2 + 1 = 15
    int a[] = { 1, 2, 3, 4, 5 };
    cout << "Ket qua doan a: " << fun(a, 5) << endl;

    // Doan b: tai i = 0, b[0] == b[4] (3 == 3) nen nhay vao else return 1 ngay lap tuc
    // Du b[1] != b[3] (2 != 5) nhung ham van tra ve 1 (khong kiem tra cac cap tiep theo)
    int b[5] = { 3, 2, 1, 5, 3 };
    cout << "Ket qua doan b: " << kiemtradoixung(b, 5) << endl;
    return 0;
}
