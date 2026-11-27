#include <iostream>
#include <cmath>
using namespace std;

int main() {
    int a, b, c;
    cout << "Nhap do dai ba canh cua tam giac (cach nhau boi khoang trang): ";
    cin >> a >> b >> c;

    int P = a + b + c;
    double PDiv2 = (double)P / 2;   // Nua chu vi tam giac
    double S = sqrt(PDiv2 * (PDiv2 - a) * (PDiv2 - b) * (PDiv2 - c));

    cout << "Chu vi P = " << P << endl;
    cout << "Dien tich S = " << S << endl;
    return 0;
}