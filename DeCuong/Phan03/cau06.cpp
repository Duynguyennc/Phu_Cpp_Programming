#include <iostream>
#include <cmath>
using namespace std;

const double EPS = 1e-6;

double KhoangCach(double x1, double y1, double x2, double y2) {
    return sqrt((x2 - x1) * (x2 - x1) + (y2 - y1) * (y2 - y1));
}

bool BangNhau(double a, double b) {
    return fabs(a - b) < EPS;
}

int main() {
    double xA, yA, xB, yB, xC, yC;
    cout << "Nhap toa do dinh A (x y): ";
    cin >> xA >> yA;
    cout << "Nhap toa do dinh B (x y): ";
    cin >> xB >> yB;
    cout << "Nhap toa do dinh C (x y): ";
    cin >> xC >> yC;

    double a = KhoangCach(xB, yB, xC, yC);
    double b = KhoangCach(xA, yA, xC, yC);
    double c = KhoangCach(xA, yA, xB, yB);

    if (a + b <= c + EPS || a + c <= b + EPS || b + c <= a + EPS) {
        cout << "Ba diem khong tao thanh tam giac\n";
        return 0;
    }

    bool deu = BangNhau(a, b) && BangNhau(b, c);
    bool can = BangNhau(a, b) || BangNhau(b, c) || BangNhau(a, c);
    bool vuong = BangNhau(a * a + b * b, c * c) ||
                 BangNhau(a * a + c * c, b * b) ||
                 BangNhau(b * b + c * c, a * a);

    if (deu) cout << "Tam giac deu\n";
    else if (vuong && can) cout << "Tam giac vuong can\n";
    else if (vuong) cout << "Tam giac vuong\n";
    else if (can) cout << "Tam giac can\n";
    else cout << "Tam giac thuong\n";
    return 0;
}
