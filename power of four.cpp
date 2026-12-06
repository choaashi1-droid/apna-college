// LeetCode 342: Power of Four
// Time Complexity: O(log_4 n) | Space Complexity: O(1)

#include <iostream>
using namespace std;

class Solution {
public:
    bool isPowerOfFour(int n) {
        if (n <= 0) {
            return false;
        }
        while (n % 4 == 0) {
            n /= 4;
        }
        return n == 1;
    }
};

int main() {
    Solution sol;
    cout << boolalpha;
    cout << "16 -> " << sol.isPowerOfFour(16) << endl; // true
    cout << "5  -> " << sol.isPowerOfFour(5) << endl;  // false
    return 0;
}