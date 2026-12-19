#include <iostream>
#include <vector>
#include <algorithm> // Required for sort() and find()

using namespace std;

class Solution {
public:
    void solve(int index, vector<vector<int>>& res, vector<int>& subset, vector<int>& nums) {
        if (index == nums.size()) {
            // If subset is not already in res, add it
            if (find(res.begin(), res.end(), subset) == res.end()) {
                res.push_back(subset);
            }
            return;
        }

        // Include nums[index]
        subset.push_back(nums[index]);
        solve(index + 1, res, subset, nums);

        // Exclude nums[index]
        subset.pop_back(); // Undo the current index element
        solve(index + 1, res, subset, nums); // Explore options excluding current element
    }

    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        sort(nums.begin(), nums.end()); // Sort so identical subsets have identical element order
        vector<vector<int>> res;
        vector<int> subset;

        solve(0, res, subset, nums);
        return res;
    }
};

int main() {
    // 1. Define test input (with duplicates)
    vector<int> nums = {1, 2, 2};

    // 2. Instantiate Solution and call subsetsWithDup
    Solution sol;
    vector<vector<int>> result = sol.subsetsWithDup(nums);

    // 3. Print the output
    cout << "[\n";
    for (const auto& subset : result) {
        cout << "  [";
        for (size_t i = 0; i < subset.size(); ++i) {
            cout << subset[i] << (i + 1 < subset.size() ? ", " : "");
        }
        cout << "]\n";
    }
    cout << "]\n";

    return 0;
}
