class Solution {
public:
    int bulbSwitch(int n) {//commented take O(NlogN)
        // if(n == 0 || n == 1) return n;
        // vector<int> arr(n+1, 1); // 1 based indexing for simplicity
        // int res = n;
        // for(int i=2;i<=n;i++)//at i = 1 everything is 1 
        // {
        //     for(int j=i;j<=n;j=j+i) {
        //         if(arr[j] == 0) {
        //             arr[j] = 1; 
        //             res++;
        //         }
        //         else {
        //             arr[j] = 0;
        //             res--;
        //         }
        //     }
        // }
        // return res;

        return static_cast<int>(sqrt(n));
    }
};