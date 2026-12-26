class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int>bulb(101,0);
        vector<int>res;

        for(auto x : bulbs){
            bulb[x] = 1 - bulb[x];
        }

        for(int i =0 ;i<bulb.size();i++){
            if(bulb[i] == 1){
                res.push_back(i);
            }
        }

return res;
    }
};