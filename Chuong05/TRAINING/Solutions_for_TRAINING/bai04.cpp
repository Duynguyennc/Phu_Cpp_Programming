#include <iostream>
using namespace std;

//=======================================
// Chèn code tại đây
void draw_triangle(int n) {
    // Thiết lập dòng cạnh góc vuông ở cuối
    string bottom_line = "";
    for (int i = 1; i <= n; i++) bottom_line += "*";

    // Vẽ n - 1 dòng đầu
    for (int i = 1; i <= n - 1; i++) {
        for (int j = 1; j <= i; j++) {
            if (j == 1 || j == i) cout << "*";
            else cout << " ";
        }
        cout << endl;
    }

    // Rồi vẽ dòng biểu thị cạnh góc vuông dưới cùng
    cout << bottom_line << endl;
}

void draw_square(int n) {
    string top_and_bottom_rows = "", mid_rows = "";
    
    // Thiết lập dòng trên cùng và dòng dưới cùng
    for (int i = 1; i <= n; i++) top_and_bottom_rows += "*";
    
    // Thiết lập các dòng nằm giữa
    for (int i = 1; i <= n; i++) {
        if (i == 1 || i == n) mid_rows += "*";
        else mid_rows += " ";
    }

    // Sau khi đã thiết lập, tiến hành vẽ
    for (int i = 1; i <= n; i++) {
        if (i == 1 || i == n) cout << top_and_bottom_rows;
        else cout << mid_rows;
        cout << endl;
    }
}
//=======================================

int main() {
    int n;
    cin >> n;

    draw_triangle(n);
    cout << "\n";
    draw_square(n);

    return 0;
}
