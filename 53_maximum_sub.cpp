#include <iostream>
#include <vector>
#include <climits>   // Required for INT_MIN
#include <algorithm> // Required for std::max

using namespace std;

class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int maxi = INT_MIN;
        int max_num = 0;
        for (int i = 0; i < nums.size(); i++) {
            max_num += nums[i];
            
            maxi = max(maxi, max_num);
            if (max_num < 0) {
                max_num = 0;
            }
        }
        return maxi;
    }
};

int main() {
    // 1. Create an instance of the Solution class
    Solution sol;

    // 2. Define a sample input vector
    vector<int> nums = {-2, 1, -3, 4, -1, 2, 1, -5, 4};

    // 3. Call the function and store the result
    int result = sol.maxSubArray(nums);

    // 4. Print the output
    cout << "Maximum Subarray Sum: " << result << endl; // Output: 6

    return 0;
}
