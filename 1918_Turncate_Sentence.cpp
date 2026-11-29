#include <iostream>
#include <string>

using namespace std;

class Solution {
public:
    string truncateSentence(string s, int k) {
        string ans;
        int cnt = 0;
        for (int i = 0; i < s.size(); i++) {
            if (s[i] != ' ') {
                ans.push_back(s[i]);
            } else {
                cnt++;
                if (cnt < k) {
                    ans.push_back(' ');
                } else {
                    break;
                }
            }
        }
        return ans;
    }
};

int main() {
    // 1. Create an object of the Solution class
    Solution sol;

    // 2. Define sample inputs
    string s = "Hello how are you Contestant";
    int k = 4;

    // 3. Call the function and store the result
    string result = sol.truncateSentence(s, k);

    // 4. Print the output
    cout << "Input: \"" << s << "\", k = " << k << endl;
    cout << "Output: \"" << result << "\"" << endl;

    return 0;
}
