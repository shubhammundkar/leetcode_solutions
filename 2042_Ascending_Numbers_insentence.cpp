#include <iostream>
#include <string>

using namespace std;

class Solution {
public:
    bool areNumbersAscending(string s) {
        int max_num = 0;
        int num = 0;

        for (int i = 0; i < s.size(); i++) {
            if (s[i] >= '0' && s[i] <= '9') {
                if (i + 1 < s.size() && s[i + 1] >= '0' && s[i + 1] <= '9') {
                    num = (s[i] - '0') * 10 + (s[i + 1] - '0');
                    i++;
                } else {
                    num = s[i] - '0';
                }
                if (max_num >= num) return false;
                max_num = num; // updating highest val found yet
            }
        }
        return true;
    }
};

int main() {
    Solution sol;

    // Sample test cases
    string s1 = "1 box has 3 blue 4 red 6 green and 12 yellow marbles";
    string s2 = "hello world 5 x 5";

    // boolalpha prints "true" or "false" instead of 1 or 0
    cout << boolalpha;
    cout << "Test 1: " << sol.areNumbersAscending(s1) << endl;
    cout << "Test 2: " << sol.areNumbersAscending(s2) << endl;

    return 0;
}
