#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Nhap so nguyen duong n: ";
    cin >> n;

    int tmp = n;
    int tongCS = 0;
    bool tangDan = true;
    int csSau = 10; // Lon hon moi chu so (0..9)

    while (tmp > 0) {
        int cs = tmp % 10;
        tongCS += cs;
        // Duyet tu phai sang trai: chu so dung truoc phai <= chu so dung sau
        // Neu can tang nghiem ngat thi kiem tra cs >= csSau
        if (cs >= csSau) {
            tangDan = false;
        }
        csSau = cs;
        tmp /= 10;
    }

    cout << "Tong cac chu so: " << tongCS << endl;
    if (tangDan) cout << "Cac chu so tang dan: Yes\n";
    else cout << "Cac chu so tang dan: No\n";
    return 0;
}
