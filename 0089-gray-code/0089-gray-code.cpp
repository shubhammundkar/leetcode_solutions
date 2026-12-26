class Solution {
public:
    void solve(int num, int maxSize, vector<int>& res) {
        vector<int> binary;
        while(num>0) 
        {// integer to binary
            binary.push_back(num%2);
            num/=2;
        }
        while(binary.size() < maxSize) {// padding zeros
            binary.push_back(0);
        }
        reverse(binary.begin(), binary.end());//complete binary of num

        int grayNum = binary[0];//msb

        for(int i=1;i<binary.size();i++) {
            int grayBit = binary[i-1] ^ binary[i];
            grayNum = (grayNum * 2) + grayBit;
        }

        res.push_back(grayNum);
    }

    vector<int> grayCode(int n) {
        int maxNum = pow(2,n) - 1;
        vector<int> res;

        for(int i=0;i<=maxNum;i++) {
            solve(i, n, res);
        }
        return res;
    }
};