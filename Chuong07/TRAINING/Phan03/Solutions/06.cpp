#include <iostream>
using namespace std;

void Input(int[], int&);
int Delete(int[], int&);
void Output(int[], int);

int main() {
    int a[10000], n;
    Input(a, n);
    if (Delete(a, n)) Output(a, n);
    else cout << "Fail\n";
    return 0;
}

//=====================================
// Chèn code ở đây
void Input(int a[], int& n) {
    cin >> n;
    for (int i = 0; i < n; i++) cin >> a[i];
}

int Delete(int a[], int& n) {
    int k; 
    cin >> k;
    if (k < 0 || k >= n) return 0;
    for (int i = k; i < n - 1; i++) a[i] = a[i + 1];
    n--;
    return 1;
}

void Output(int a[], int n) {
    for (int i = 0; i < n; i++) cout << a[i] << " ";
}
//=====================================