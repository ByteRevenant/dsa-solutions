/* Example program to calculate the sum of divisors of a given number */
#include <iostream>
using namespace std;

int sumOfDivisors(int n) {
    int sum = 0;
    for (int i = 1; i <= n; i++) {
        if (n % i == 0) {
            sum += i;
        }
    }
    return sum;
}

int main() {
    int num;
    cout << "Enter a number: ";
    cin >> num;

    int result = sumOfDivisors(num);
    cout << "The sum of divisors of " << num << " is: " << result << endl;

    return 0;
}