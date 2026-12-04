class Solution {
public:
    int firstMatchingIndex(string s) {
        int start = 0;
        int end = s.size();

        int res =0;

        for(int i= start;i<end ;i++){
            if(s[i] == s[end-i-1]){
                return i;
            }
        }
        return -1;
    }
};