// Problem: LeetCode 2235 - Add Two Integers
// Topic: Math
// Approach: Direct addition of two integer parameters
// Complexity: Time O(1) | Space O(1)

#include <iostream>
using namespace std;

class Solution {
public:
    int sum(int num1, int num2) {
        return num1 + num2;
    }
};

int main() {
    Solution sol;
    cout << sol.sum(12, 5) << endl; // Expected: 17
    return 0;
}