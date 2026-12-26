class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        // sort(bulbs.begin(), bulbs.end()); // without sort case 1 o/p 30,20 with sort 20,30;
        // sort to do if using bulbs.size instead of 100 ;

        int hashmap[101] = {0};

        for(int c:bulbs) {
            hashmap[c]++;
        }

        vector<int> res;
        for(int i=1;i<=100;i++) {
            if(hashmap[i] % 2 == 1) {
                res.push_back(i);
            }
        }
        return res;
    }
};