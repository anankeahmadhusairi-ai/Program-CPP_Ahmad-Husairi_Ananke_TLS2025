#include <iostream>
#include <cmath> 
using namespace std;

int reverseNumber(int n) {
    int rev = 0;
    int sign = (n < 0) ? -1 : 1;
    n = abs(n);

    while (n > 0) {
        rev = rev * 10 + (n % 10);
        n /= 10;
    }

    return rev * sign;
}

int main() {
    int n;
    cin >> n;

    int arr[1000]; 
    
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    for (int i = 0; i < n; i++) {
        arr[i] = reverseNumber(arr[i]);
    }

    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }

    return 0;
}
