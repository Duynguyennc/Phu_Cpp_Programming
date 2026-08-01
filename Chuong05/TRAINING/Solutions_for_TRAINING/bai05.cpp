#include <iostream>
using namespace std;

//========================================
// Chèn code tại đây
bool isPrime(int n) {
    if (n <= 1) return false;
    if (n == 2) return true;
    for (int i = 2; i * i <= n; i++) {
        if (n % i == 0) return false;
    }
    return true;
}

void function(int n) {
    int number_of_prime = 0;
    cin >> n;
    while (n > 0) {
        int a;
        cin >> a;
        if (isPrime(a) == true) number_of_prime++;

        n--;
    }
    cout << number_of_prime;
}
//========================================

int main() {
    int n;

    function(n);
    return 0;
}