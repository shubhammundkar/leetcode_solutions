class Solution {
public:
    void helper(int indx, vector<int>& candidates, vector<vector<int>>& ans, vector<int>& combination, int target) {
        if(target == 0) {
            //early exit if combn is found
            ans.push_back(combination);
            return;
        }

        //traversed whole candidates before exit
        if(indx == candidates.size()) return;
    
        if(candidates[indx] <= target) {
            //include
            combination.push_back(candidates[indx]);

            //including same indx multiple times 
            helper(indx, candidates, ans, combination, target - candidates[indx]);

            //remove element after include branch finishes, before exclude branch runs..
            //like combn is 222 but next 2 is less than target 1 so by pop we remove ome 2 and move t
            combination.pop_back();
        }

        //exlude
        helper(indx + 1, candidates, ans, combination, target);
    }

    vector<vector<int>> combinationSum(vector<int>& candidates, int target) {
        vector<vector<int>> ans;
        vector<int> combination;//stores current combn

        helper(0, candidates, ans, combination, target);

        return ans;
    }
};