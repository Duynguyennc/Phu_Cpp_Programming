#include <iostream>
using namespace std;

int main() {
    int a[] = { 10, 20, 30, 40, 50 };
    int i = 0;
    do {
        i++;
        cout << a[i];
    } while (!i);
    return 0;
}