#include <iostream>
using namespace std;

int main() {
    int a, b;
    cout << "Nhap hai so nguyen duong a va b: ";
    cin >> a >> b;

    while (b != 0) {
        int r = a % b;
        a = b;
        b = r;
    }

    cout << "Uoc chung lon nhat: " << a << endl;
    return 0;
}
