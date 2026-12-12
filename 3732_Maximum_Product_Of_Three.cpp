#include <iostream>
#include <vector>
#include <climits> // For INT_MIN
#include <cmath>   // For abs()

using namespace std;

class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int highest1 = INT_MIN;
        int highest2 = INT_MIN;
  
        for (int i = 0; i < nums.size(); i++) {
            int val = abs(nums[i]);

            if (val >= highest1) {
                highest2 = highest1;
                highest1 = val;
            } else if (val > highest2) {
                highest2 = val;
            }
        }
        
        // Put 1LL on the left so L->R evaluation promotes to 64-bit immediately
        long long ans = 1LL * highest1 * highest2 * 100000; 

        return ans;
    }
};

int main() {
    Solution sol;

    // Test Case 1: Your earlier example
    vector<int> nums1 = {-4, -2, -1, -3};
    cout << "Test 1 Output: " << sol.maxProduct(nums1) << endl; // Expected: 1200000

    // Test Case 2: Large values that would overflow 32-bit int without 1LL
    vector<int> nums2 = {100000, -100000, 5};
    cout << "Test 2 Output: " << sol.maxProduct(nums2) << endl; // Expected: 1000000000000000

    return 0;
}
