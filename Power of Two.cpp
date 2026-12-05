// LeetCode 231: Power of Two
// Time Complexity: O(log n) | Space Complexity: O(1)

#include <iostream>
using namespace std;

class Solution {
public:
    bool isPowerOfTwo(int n) {
        if (n <= 0) {
            return false;
        }
        while (n % 2 == 0) {
            n /= 2;
        }
        return n == 1;
    }
};

int main() {
    Solution sol;
    cout << boolalpha;
    cout << "16 -> " << sol.isPowerOfTwo(16) << endl; // true
    cout << "6  -> " << sol.isPowerOfTwo(6) << endl;  // false
    return 0;
}