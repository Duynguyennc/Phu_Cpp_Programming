#include <iostream>
using namespace std;

void Input(int a[], int& n) {
    cin >> n;
    for (int i = 0; i < n; i++) cin >> a[i];
}

void Output(int a[], int n) {
    int pos = -1, temp;
    for (int i = 0; i < n; i++) {
        if (a[i] < 0) {
            if (pos == -1 || temp < a[i]) {
                temp = a[i];
                pos = i;
            }
        }
    }

    if (pos != -1) cout << pos;
    else cout << "None";
}

int main() {
    int a[10001], n;
    Input(a, n);
    Output(a, n);
    return 0;
}