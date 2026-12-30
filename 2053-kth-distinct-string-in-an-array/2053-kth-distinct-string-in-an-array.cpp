class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string, int> mpp;// unordered_map<string, int> shub

        for(int i=0;i<arr.size();i++) 
        {// for(string s:arr) shub[s] ++
            mpp[arr[i]]++;
        }

        for(int i=0;i<arr.size();i++) 
        { // for(string s:arr) if(shub[s]==1)
            if(mpp[arr[i]] == 1) { 
                k--;

                if(k == 0) {
                    return arr[i];
                }
            }
        }

        return "";
    }
};