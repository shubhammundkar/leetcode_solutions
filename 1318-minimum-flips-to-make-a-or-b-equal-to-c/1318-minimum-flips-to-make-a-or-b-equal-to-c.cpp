class Solution {
public:
    vector<int> binary(int a) {
        vector<int> helper ;
        while(a>0) {
            helper.push_back(a%2);
            a/=2;
        }
        while(helper.size()<32) {
            helper.push_back(0);
        }
        reverse(helper.begin(), helper.end());//same answer without reverse too .

        return helper;
    }

    int minFlips(int a, int b, int c) {
        vector<int> bin_a = binary(a);
        vector<int> bin_b = binary(b);
        vector<int> bin_c = binary(c);
        int cnt = 0;

        for(int i=0;i<32;i++) {
            if(bin_c[i] == 1) {
                if(bin_a[i] == 0 && bin_b[i] == 0) cnt++;
            }
            else {
                if(bin_a[i] == 1 && bin_b[i] == 1) cnt=cnt+2;
                else if((bin_a[i] == 1 && bin_b[i] == 0) || (bin_a[i] == 0 && bin_b[i] == 1)) cnt++;
            }
        }

        return cnt;
    }
};