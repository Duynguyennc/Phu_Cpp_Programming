#include <iostream>
using namespace std;

int main() {
    int a[] = { 0, 1, 2, 3, 4, 5, 6, 7, 8, 9 };
    for (int i = 1; i < 10; i = i + 2)
        cout << a[i] << " ";
    return 0;
}