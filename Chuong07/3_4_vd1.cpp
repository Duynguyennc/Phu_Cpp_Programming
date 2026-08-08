#include <iostream>
using namespace std;

void Input(int arr[], int& n) // Nhập mảng
{
    cout << "Nhap n: ";
    cin >> n;
    for (int i = 0; i < n; i++) {
        cout << "Nhap phan tu thu " << i << ": ";
        cin >> arr[i];
    }
}

void Output(int arr[], int n) // Xuất mảng
{
    cout << "Xuat mang: ";
    for (int i = 0; i < n; i++)
        cout << arr[i] << "\t";
}

int main() {
    int arr[100], n = 0;
    Input(arr, n);
    Output(arr, n);
    return 0;
}
