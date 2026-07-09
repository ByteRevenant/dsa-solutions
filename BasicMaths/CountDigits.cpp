/* Count the number of digits in an integer */
#include <iostream>
using namespace std;

int countDigits(int n) {
    if (n == 0) return 1;
    int count = 0;
    while (n != 0) {
        n /= 10;
        count++;
    }
    return count;
}
int main() {
    int num;
    cout << "Enter an integer: ";
    cin >> num;
    
    int digitCount = countDigits(num);
    cout << "Number of digits in " << num << " is: " << digitCount << endl;
    
    return 0;
}