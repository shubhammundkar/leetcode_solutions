/*
 * PROBLEM: Generate all possible subsets (Power Set) of a given array.
 * APPROACH: Backtracking / Recursion (Pick vs. Don't Pick pattern).
 * KEY NOTES:
 *   - Passing `cur` and `res` by reference (`&`) avoids copying vectors on every recursive call.
 *   - Always undo the choice (`cur.pop_back()`) after exploring the "pick" branch to backtrack cleanly.
 *   - Works for distinct elements; if duplicates exist, sort `nums` first and skip adjacent duplicates.
 *
 * TIME COMPLEXITY (TC): O(n * 2^n)
 *   - There are 2^n subsets, and copying each subset of average length n/2 into `res` takes O(n) time.
 * SPACE COMPLEXITY (SC): O(n) auxiliary space (excluding the output `res` of size O(n * 2^n))
 *   - Recursion call stack depth is O(n), and `cur` holds at most n elements at any point.
 */

#include <iostream>
#include <vector>

using namespace std;

void solve(int i, vector<int>& nums, vector<int>& cur, vector<vector<int>>& res) {
    if (i == (int)nums.size()) {
        res.push_back(cur);
        return;
    }

    // 1. Pick the current element
    cur.push_back(nums[i]);
    solve(i + 1, nums, cur, res);

    // 2. Backtrack (undo the pick) & Don't pick the current element
    cur.pop_back();
    solve(i + 1, nums, cur, res);
}

vector<vector<int>> subsets(vector<int>& nums) {
    vector<vector<int>> res;
    vector<int> cur;
    solve(0, nums, cur, res);
    return res;
}

int main() {
    // Sample input
    vector<int> nums = {1, 2, 3};

    // Generate subsets
    vector<vector<int>> ans = subsets(nums);

    // Print the result
    cout << "Total subsets: " << ans.size() << "\n";
    for (const auto& subset : ans) {
        cout << "[ ";
        for (int num : subset) {
            cout << num << " ";
        }
        cout << "]\n";
    }

    return 0;
}
