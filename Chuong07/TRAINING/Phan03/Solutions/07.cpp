#include <iostream>
using namespace std;

void Input(int[], int&);
void Reverse(int[], int);
void Output(int[], int);
void swap(int&, int&);

int main() {
    int a[10000], n;
    Input(a, n);
    Reverse(a, n);
    Output(a, n);
    return 0;
}

//=====================================
// Chèn code ở đây
void swap(int& a, int& b) {
    int temp = a;
    a = b;
    b = temp;
}

void Input(int a[], int& n) {
    cin >> n;
    for (int i = 0; i < n; i++) cin >> a[i];
}

void Reverse(int a[], int n) {
    int i = 0, j = n - 1;
    while (i < j) {
        swap(a[i], a[j]);
        i++;
        j--;
    }
}

void Output(int a[], int n) {
    for (int i = 0; i < n; i++) cout << a[i] << " ";
}
//=====================================