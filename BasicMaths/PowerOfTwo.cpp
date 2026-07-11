/* 
Check if a number is a power of two using bitwise operations in C++20.
*/
#include <iostream>
using namespace std;
int powerOfTwo(int n) {
   
    return n > 0 && (n & (n - 1)) == 0; // Check if n is a power of two
}
int main() {
    int n;
    cout << "Enter a number: ";
    cin >> n;
    if (powerOfTwo(n)) {
        cout << n << " is a power of two." << endl;
    } else {
        cout << n << " is not a power of two." << endl;
    }
    return 0;
}