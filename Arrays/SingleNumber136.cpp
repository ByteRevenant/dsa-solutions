/* Given a non-empty array of integers, 
every element appears twice except for one. 
Find that single one. 
Leetcode 136 */
#include <iostream>
#include <vector>
using namespace std;
int singleNumber(vector<int>& nums) {
        int num = 0;
        for(int val : nums){
            num = num ^ val; 
        }
        return num;
    }
int main() {
    vector<int> nums = {4, 1, 2, 1, 2};
    cout << "The single number is: " << singleNumber(nums) << endl;
    return 0;
}