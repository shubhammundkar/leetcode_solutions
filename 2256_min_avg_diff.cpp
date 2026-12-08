#include <iostream>
#include <vector>
#include <cmath>
#include <climits>

using namespace std;

int minimumAverageDifference(vector<int>& nums) {
    int n = nums.size();
    long long total = 0; // cause of using int it went wrong (all 10^5 addn can be 10^10)
    long long min_avg_diff = LLONG_MAX;
    long long curr_avg_diff = 0;
    int ans = 0;
    long long first = 0;

    for (int i = 0; i < n; i++) {
        total += nums[i];
    }

    for (int i = 0; i < n - 1; i++) {
        first += nums[i];
        long long last = total - first;
        curr_avg_diff = abs(first / (i + 1) - last / (n - (i + 1)));
        if (curr_avg_diff < min_avg_diff) {
            ans = i;
            min_avg_diff = curr_avg_diff;
        }
    }

    curr_avg_diff = total / n; // for last iteration
    if (curr_avg_diff < min_avg_diff) {
        ans = n - 1;
        min_avg_diff = curr_avg_diff;
    }

    return ans;
}

int main() {
    // Sample Test Case 1 (Expected output: 3)
    vector<int> nums1 = {2, 5, 3, 9, 5, 3};
    cout << "Test Case 1 Output: " << minimumAverageDifference(nums1) << endl;

    // Sample Test Case 2 (Expected output: 0)
    vector<int> nums2 = {0};
    cout << "Test Case 2 Output: " << minimumAverageDifference(nums2) << endl;

    return 0;
}
