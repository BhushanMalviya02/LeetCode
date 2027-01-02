class Solution {
public:
    int secondHighest(string s) {
        int l1 = -1;
        int l2 = -1;

        for(auto x : s){
            if (!isdigit(x)) {
                continue;
            }

            int dig = x-'0';

            if(dig > l1){
                l2 = l1;
                l1 = dig;
                // continue;
            }
            else if(dig > l2 and dig < l1){
                l2 = dig;
            }
        }

        return l2;
    }
};