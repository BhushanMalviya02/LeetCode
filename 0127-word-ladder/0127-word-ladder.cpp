class Solution {
public:
    int ladderLength(string beginWord, string endWord, vector<string>& wordList) {
        unordered_map<string,int>mpp;

        for(auto x : wordList){
            mpp[x] = 1;
        }

        if(mpp[beginWord] != 1){
            // wordList.push_back(beginWord);
            mpp[beginWord] = 1;
        }

        if(mpp[endWord] != 1){
            return 0;
        }


        queue<pair<string,int>>q;

        q.push({beginWord,1});
        mpp.erase(beginWord);

        while(!q.empty()){
            pair<string,int>p = q.front();
            q.pop();

            string s = p.first;
            int val = p.second;

            if(s == endWord){
                return val;
            }

            for(int i =0;i<s.size();i++){
                char c = s[i];

                for(int j = 'a';j<= 'z';j++){

                    if(c==j){
                        continue;
                    }
                    s[i] = j;

                    if(mpp.find(s) != mpp.end()){
                        q.push({s,val+1});
                        mpp.erase(s);
                    }
                }
                s[i] = c;
            }
        }
        return 0;
    }
};