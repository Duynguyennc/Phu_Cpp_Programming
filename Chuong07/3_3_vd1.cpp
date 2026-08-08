#include <iostream>
using namespace std;

void Output(int arr[], int n) // Hàm xuất mảng
{
    for (int i = 0; i < n; i++)
        cout << arr[i] << " ";
}
void Add(int arr[], int n, int k) // Hàm cộng
{
    for (int i = 0; i < n; i++)
        if (i % 2 == 1) arr[i] = arr[i] + k;
}

int main() {
    int n = 4;
    int arr[4] = { 5, 8, 3, 6 };
    Add(arr, n, 10);
    Output(arr, n);
    return 0;
}
