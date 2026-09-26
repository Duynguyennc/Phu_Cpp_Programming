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

//=====================================