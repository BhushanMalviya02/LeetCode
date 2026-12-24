/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
class Solution {
public:

    TreeNode* helper(vector<int>&nums,int start,int end){


        if(start> end){
            return NULL;
        }

        // int curr = rev[preidx];
        // int maxx = nums[start];
        int id = start;
        for(int i =start+1;i<=end;i++){

            // maxx = max(maxx,nums[i]);

            if(nums[i] > nums[id]){
                id = i;
            }
        }

        

        // preidx--;

// cout<<"yo";
        TreeNode* root = new TreeNode(nums[id]);
        // int id = pos[maxx];

        root->left = helper(nums,start,id-1);
        root->right = helper(nums,id+1,end);
        return root;

    }

    TreeNode* constructMaximumBinaryTree(vector<int>& nums) {

        // unordered_map<int,int>pos;

        // for(int i=0;i<nums.size();i++){
        //     pos[nums[i]] = i;
        // }

        // vector<int>rev(nums.begin(),nums.end());
        // sort(rev.begin(),rev.end());

        // int preidx = nums.size()-1;

        // return helper(nums,rev,preidx,0,rev.size(),pos);
        return helper(nums,0,nums.size()-1);
        
        
    }
};