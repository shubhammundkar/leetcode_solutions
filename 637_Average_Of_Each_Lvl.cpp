#include <iostream>
#include <vector>
#include <queue>

using namespace std;

// Definition for a binary tree node
struct TreeNode {
    int val;
    TreeNode *left;
    TreeNode *right;
    TreeNode() : val(0), left(nullptr), right(nullptr) {}
    TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
    TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
};

class Solution {
public:
    vector<double> averageOfLevels(TreeNode* root) {
        vector<double> res;
        if (root == nullptr) return res;
        
        queue<TreeNode*> q;
        q.push(root);

        while (!q.empty()) {
            int len = q.size();
            double total = 0;
            
            for (int i = 0; i < len; i++) {
                TreeNode* curr_ele = q.front();
                q.pop();
                total += curr_ele->val;
                
                if (curr_ele->left != nullptr) q.push(curr_ele->left);
                if (curr_ele->right != nullptr) q.push(curr_ele->right);
            }

            double temp = total / len;
            res.push_back(temp);
        }
        return res;
    }
};

int main() {
    // 1. Construct a sample binary tree:
    //        3
    //       / \
    //      9  20
    //        /  \
    //       15   7
    TreeNode* root = new TreeNode(3);
    root->left = new TreeNode(9);
    root->right = new TreeNode(20);
    root->right->left = new TreeNode(15);
    root->right->right = new TreeNode(7);

    // 2. Create an instance of Solution and call the function
    Solution sol;
    vector<double> result = sol.averageOfLevels(root);

    // 3. Print the output
    cout << "Average of levels: [";
    for (size_t i = 0; i < result.size(); i++) {
        cout << result[i];
        if (i < result.size() - 1) cout << ", ";
    }
    cout << "]" << endl;

    return 0;
}
