class Solution {
public:
    vector<int> xorQueries(vector<int>& arr, vector<vector<int>>& queries) {

        int n = arr.size();
        vector<int> prefix(n+1, 0);
        for(int i=0;i<n;i++) {
            //prefix array i+1 will store xor of arr[0] to arr[i].
            prefix[i + 1] = arr[i] ^ prefix[i]; 
        }

        vector<int> ans;

        for(int i=0;i<queries.size();i++) {
            int left = queries[i][0];
            int right = queries[i][1];


            //everything before left is cancelled 
            //form the prefix xor till right using xor 
            int temp = prefix[left] ^ prefix[right + 1];
            // since we use n+1 prefix array 
            // both gets shifted to right by one place
            // so we use prefix[l] ^ prefix[r+1]
            // if we use n size prefix then we do prefix[l-1] ^ prefix[r] 
            ans.push_back(temp);
        }
        return ans;
    }
};


// tc -> O(n.(l+r))
// for(int i=0;i<queries.size();i++) {
//             int left = queries[i][0];
//             int right = queries[i][1];

//             int temp = arr[left];
//             for(int i=left+1;i<=right;i++) {
//                 temp ^= arr[i];
//             }
//             ans.push_back(temp); 
//         }