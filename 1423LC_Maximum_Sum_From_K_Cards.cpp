#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

class Solution {
public:
    /*
     * Approach: Sliding Window (checks all k+1 combinations from both ends)
     * Time Complexity:  O(k) -> Two separate loops running k times each: O(2k) = O(k)
     *                   (Worst case O(n) when k == cardPoints.size())
     * Space Complexity: O(1) -> Only constant extra scalar variables used
     */
    int maxScore(vector<int>& cardPoints, int k) {
        int n = cardPoints.size();
        long long max_sum = 0;
        long long sum = 0;

        // Calculate sum of first k elements from the left
        for (int i = 0; i < k; i++) {
            sum += cardPoints[i];
        }
        max_sum = sum;

        // Slide window: remove one from the left end, add one from the right end
        int i = 0;
        while (i < k) {
            sum = sum - cardPoints[k - i - 1] + cardPoints[n - 1 - i];
            max_sum = max(sum, max_sum);
            i++;
        }

        return max_sum;
    }
};

int main() {
    Solution sol;

    vector<int> cardPoints = {1, 2, 3, 4, 5, 6, 1};
    int k = 3;

    int result = sol.maxScore(cardPoints, k);

    cout << "Max Score: " << result << endl; // Expected output: 12

    return 0;
}
