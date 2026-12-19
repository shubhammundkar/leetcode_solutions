#include <iostream>
#include <vector>

using namespace std;

class Solution {
public:
    void solve(int index, vector<vector<int>>& res, vector<int>& curr, vector<int>& nums) {
        if (index == nums.size()) { // save the current subset
            res.push_back(curr);
            return;
        }

        curr.push_back(nums[index]); // include 
        solve(index + 1, res, curr, nums);

        curr.pop_back(); // exclude (backtrack)    
        solve(index + 1, res, curr, nums);
    }
    
    vector<vector<int>> subsets(vector<int>& nums) {
        vector<vector<int>> res;
        vector<int> curr;

        solve(0, res, curr, nums);
        return res;
    }
};

int main() {
    // 1. Define test input
    vector<int> nums = {1, 2, 3};

    // 2. Instantiate Solution and call the method
    Solution sol;
    vector<vector<int>> result = sol.subsets(nums);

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
