// LeetCode 258: Add Digits
// Approach: Recursive digit summation
// Time Complexity: O(log n) | Space Complexity: O(log n)

#include <iostream>
using namespace std;

class Solution {
public:
    int addDigits(int num) {
        int sum = 0;
        while (num > 0) {
            int digit = num % 10;
            sum = sum + digit;
            num = num / 10;
        }
        if (sum < 10) {
            return sum;
        }
        return addDigits(sum);
    }
};

int main() {
    Solution sol;
    cout << "38 -> " << sol.addDigits(38) << endl; // Expected: 2
    cout << "0  -> " << sol.addDigits(0) << endl;  // Expected: 0
    return 0;
}