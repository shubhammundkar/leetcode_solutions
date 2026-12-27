class Solution {
public:
    int getSum(int a, int b) {
        unsigned int res = 0;
        int carry = 0;

        for(int i=0;i<32;i++) {
            int ith_a = (a >> i) & 1;
            int ith_b = (b >> i) & 1;

            unsigned int curr_bit = ith_a ^ ith_b ^ carry;
            // res += pow(2, i) * curr_bit;
            res = res | (curr_bit << i);// restores the original bit order , was changed due to >>
            
            if((ith_a && ith_b) || (ith_a & carry) || (ith_b & carry)) {
                carry = 1;
            }
            else {
                carry = 0;
            }
        }
        return res;
    }
};