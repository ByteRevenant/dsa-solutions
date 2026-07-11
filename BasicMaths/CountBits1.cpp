/* Input an integer n and count the number of 1 in its binary and return the no of 1.
Example1 n = 4 ... binary = 100
output 1

Example2 n = 5 ... binary = 101
output 2
*/
#include <iostream>
using namespace std;

int countBits(int n) {
    int count = 0;
    while (n > 0) {
        count += n & 1;
        n >>= 1;
    }
    return count;
}

int main() {
    int n;
    cout << "Enter an integer: ";
    cin >> n;

    cout << countBits(n) << endl;
    return 0;
}
/* int countBits(int n) {
    int count = 0;
    while (n > 0) {
        n &= (n - 1);
         count++;
    }
    return count;
} */