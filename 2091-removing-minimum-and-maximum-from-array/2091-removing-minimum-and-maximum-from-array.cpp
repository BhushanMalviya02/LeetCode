class Solution {
public:
    int minimumDeletions(vector<int>& nums) {
        int minn = INT_MAX;
        int maxx = INT_MIN;

        int res =INT_MAX;

        int minid = 0;
        int maxid = 0;

        for(int i =0;i<nums.size();i++){
            minn = min(minn,nums[i]);

            if(minn == nums[i]){
                minid = i;
            }
            maxx = max(maxx,nums[i]);

            if(maxx == nums[i]){
                maxid = i;
            }

        }

        int l = max(minid,maxid)+1;
        int r = nums.size() - min(minid,maxid);
        int mid = min(minid,maxid) + 1 + (nums.size() - max(minid,maxid));

        res = min(l,r);
        res = min(res,mid);


return res;

    }
};