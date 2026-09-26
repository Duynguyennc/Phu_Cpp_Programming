#include <iostream>
using namespace std;

void fun(int a[], int& n) {
    n = 10;
    for (int i = 0; i < n; i++)
        a[i] = i + 1;
}

int main() {
    int a[100], n;
    fun(a, n);
    for (int i = 0; i < n; i++)
        cout << a[i] << " ";
    return 0;
}