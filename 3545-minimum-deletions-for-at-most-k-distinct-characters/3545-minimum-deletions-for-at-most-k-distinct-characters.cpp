class Solution {
public:
    int minDeletion(string s, int k) {
        // unordered_map<char,int>freq;
        // int res = 0;

        // for(auto w : s){
        //     freq[w]++;
        // }

        // sort(freq.begin(),freq.end());
        // vector<int>f(26,0);

        // for(auto& pair : freq){
        //     f.push_back(pair.second);

        // }

        // sort(f.rbegin(),f.rend());


        // while(f.size() > k){
        //     res += f.back();
        //     f.pop_back();


        // }

        // return res;

        int f[26]={0};
        int res = 0;

        for(auto c : s){
            f[c -'a']++; 
        }

        vector<int>cc;

        for(auto x : f){
            if(x > 0){
                cc.push_back(x);
            }
        }

        sort(cc.begin(),cc.end());

        int l = cc.size() - k;

        for(int i =0;i<l;i++){
            res+= cc[i];
        }

        return res;
    }
};