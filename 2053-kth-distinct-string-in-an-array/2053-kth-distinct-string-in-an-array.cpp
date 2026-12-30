class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string,int>mpp;

        for(auto x : arr){
            mpp[x]++;
        }

        // k = k-1;
        for(int i = 0;i<arr.size();i++){
            if(mpp[arr[i]] == 1){
                k--;
                if(k == 0){
                    return arr[i];
                }
            }
        }
        return "";
    }
};