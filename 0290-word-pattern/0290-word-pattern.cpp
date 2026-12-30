class Solution {
public:
    bool wordPattern(string pattern, string s) {
        unordered_map<char,int>m1;
        unordered_map<string,int>m2;

        vector<string>words;
        istringstream iss(s);
        string word;

        while(iss >> word){
            words.push_back(word);
        }

        if(pattern.size() != words.size()) {
            return false;
        }


        for(int i =0;i<pattern.size();i++){
            // m1[pattern[i]]++;
            if(m1[pattern[i]] != m2[words[i]]){
                return false;
            }

            m1[pattern[i]] = i+1;
            m2[words[i]] = i+1;
        }


        // for(int j =0;j<words.size();j++){
        //     m2[words[i]]++;
        // }

        // if(m1 == m2){
        //     return true;
        // }

        return true;
    }
};