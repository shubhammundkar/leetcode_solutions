#include <iostream>
#include <vector>

using namespace std;

/*
 * Time Complexity:  O(n^2) - Every cell in the n x n matrix is visited and filled once.
 * Space Complexity: O(1) auxiliary space (only boundary pointers and counters used).
 *                   O(n^2) total space if counting the output matrix returned.
 */
class Solution {
public:
    vector<vector<int>> generateMatrix(int n) {
        vector<vector<int>> matrix(n, vector<int>(n));
        int digit = 1;
        int left = 0, right = n - 1;
        int top = 0, bottom = n - 1;

        while (left <= right && top <= bottom) {
            for (int i = left; i <= right; i++) {
                matrix[top][i] = digit;
                digit++;
            }
            top++;

            for (int i = top; i <= bottom; i++) {
                matrix[i][right] = digit;
                digit++;
            }
            right--;

            if (top <= bottom) {
                for (int i = right; i >= left; i--) {
                    matrix[bottom][i] = digit;
                    digit++;
                }
                bottom--;
            }

            if (left <= right) {
                for (int i = bottom; i >= top; i--) {
                    matrix[i][left] = digit;
                    digit++;
                }
                left++;
            }
        }
        return matrix;
    }
};

int main() {
    int n;
    cout << "Enter n: ";
    cin >> n;

    Solution sol;
    vector<vector<int>> result = sol.generateMatrix(n);

    cout << "Generated Matrix:\n";
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cout << result[i][j] << "\t";
        }
        cout << "\n";
    }

    return 0;
}
