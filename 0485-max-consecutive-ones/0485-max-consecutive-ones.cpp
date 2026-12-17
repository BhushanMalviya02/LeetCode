class Solution {
public:
    int findMaxConsecutiveOnes(vector<int>& nums) {
        int count = 0;
        for(int i = 0;i<nums.size();i++){
            int tempcount = 0;
            while(i < nums.size() and nums[i] == 1){
                tempcount++;
                i++;
            }
            count = max(count,tempcount);
            // i--;
        }

        return count;
    }
};