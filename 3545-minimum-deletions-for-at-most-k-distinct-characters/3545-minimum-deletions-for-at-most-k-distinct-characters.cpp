class Solution {
public:
    int minDeletion(string s, int k) {
        unordered_map<char,int>freq;
        int res = 0;

        for(auto w : s){
            freq[w]++;
        }

        // sort(freq.begin(),freq.end());
        vector<int>f;

        for(auto& pair : freq){
            f.push_back(pair.second);

        }

        sort(f.rbegin(),f.rend());


        while(f.size() > k){
            res += f.back();
            f.pop_back();


        }

        return res;
    }
};