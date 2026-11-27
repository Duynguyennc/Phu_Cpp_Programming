#include <iostream>
#include <cmath>
#include <iomanip>
using namespace std;

int main() {
    double a, b, c;
    cout << "Nhap 3 so thuc a, b, c: ";
    cin >> a >> b >> c;

    double x = pow(a, 5) - 2 * sqrt(fabs(b)) + a * b * c;
    cout << "Gia tri bieu thuc x = " << fixed << setprecision(7) << x << endl;
    return 0;
}
