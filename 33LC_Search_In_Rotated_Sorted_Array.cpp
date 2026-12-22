#include <iostream>
#include <vector>

using namespace std;

class Solution {
public:
    int search(vector<int>& arr, int target) {
        int low = 0;
        int high = arr.size() - 1;

        while (low <= high) {
            int mid = low + (high - low) / 2;

            if (arr[mid] == target) return mid;

            if (arr[low] <= arr[mid]) { // Left part is sorted
                if (arr[low] <= target && arr[mid] > target) {
                    high = mid - 1;
                } else {
                    low = mid + 1;
                }
            } else { // Right part is sorted
                if (arr[mid] < target && arr[high] >= target) {
                    low = mid + 1;
                } else {
                    high = mid - 1;
                }
            }
        }
        return -1;
    }
};

int main() {
    Solution sol;

    // Sample rotated sorted array and target
    vector<int> arr = {4, 5, 6, 7, 0, 1, 2};
    int target = 0;

    int result = sol.search(arr, target);

    cout << "Target index: " << result << endl; // expected output: 4

    return 0;
}
