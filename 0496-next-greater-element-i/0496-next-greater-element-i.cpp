class Solution {
public:
    vector<int> nextGreaterElement(vector<int>& nums1, vector<int>& nums2) {
        vector<int>res(nums1.size(),-1);
        for(int i =0;i< nums1.size();i++){
            bool mark = false;
            bool updated = false;
            for(int j =0;j<nums2.size();j++){

                if(nums1[i] == nums2[j]){
                    mark = true;
                }

                if(mark and nums2[j] > nums1[i] and updated == false){
                    

                    res[i] = nums2[j];
                    updated = true;
                    // break;
                }
            }
        }
        return res;
    }
};