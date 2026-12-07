// Problem: LeetCode 2469 - Convert the Temperature
// Topic: Math
// Approach: Direct unit conversion formulas for Kelvin and Fahrenheit
// Complexity: Time O(1) | Space O(1)

#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
    vector<double> convertTemperature(double celsius) {
        return {celsius + 273.15, celsius * 1.80 + 32.00};
    }
};

int main() {
    Solution sol;
    vector<double> res = sol.convertTemperature(36.50);
    cout << "Kelvin: " << res[0] << ", Fahrenheit: " << res[1] << endl;
    return 0;
}