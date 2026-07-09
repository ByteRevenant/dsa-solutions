/* Reverse the bits of a number 
Example: If the input is 5 (which is 00000000000000000000000000000101 in binary),
    the output will be 2684354560 (which is 10100000000000000000000000000000 in binary).
*/
#include <iostream>
using namespace std;

int reverseBits(int n) {
    int result = 0;
    for (int i = 0; i < 32; i++) {
        result = (result << 1) | (n & 1);
        n >>= 1;
    }
    return result;
}

int main() {
    int num;
    cout << "Enter a number: ";
    cin >> num;

    int reversed = reverseBits(num);
    cout << "The number with reversed bits is: " << reversed << endl;

    return 0;
}