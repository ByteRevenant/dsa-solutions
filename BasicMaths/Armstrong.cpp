/*
Armstrong number is a number that is equal to the 
sum of its own digits each raised to the power of the number of digits.
*/




#include <iostream>
#include <cmath>   // Required for pow()
#include <string>  // Required for to_string()

using namespace std;

bool isArmstrong(int num) {
    int originalNum = num;
    
    // Find the total number of digits by converting to string
    int power = to_string(num).length(); 
    int sum = 0;
    
    // Extract digits and calculate the sum of powers
    while (num > 0) {
        int digit = num % 10;          // Extract the last digit
        sum += round(pow(digit, power)); // Raise digit to the power and add to sum
        num /= 10;                     // Remove the last digit
    }
    
    // If sum matches the original number, it's an Armstrong number
    return (sum == originalNum);
}

int main() {
    int num;
    cout << "Enter an integer: ";
    cin >> num;
    
    if (isArmstrong(num)) {
        cout << num << " is an Armstrong number." << endl;
    } else {
        cout << num << " is not an Armstrong number." << endl;
    }
    
    return 0;
}