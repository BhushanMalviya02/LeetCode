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

    TreeNode* helper(vector<int>&nums,int start,int end ,unordered_map<int,int>&pos){


        if(start> end){
            return NULL;
        }

        // int curr = rev[preidx];
        int maxx = INT_MIN;
        for(int i =start;i<=end;i++){

            maxx = max(maxx,nums[i]);
        }

        

        // preidx--;

// cout<<"yo";
        TreeNode* root = new TreeNode(maxx);
        int id = pos[maxx];

        root->left = helper(nums,start,id-1,pos);
        root->right = helper(nums,id+1,end,pos);
        return root;

    }

    TreeNode* constructMaximumBinaryTree(vector<int>& nums) {

        unordered_map<int,int>pos;

        for(int i=0;i<nums.size();i++){
            pos[nums[i]] = i;
        }

        // vector<int>rev(nums.begin(),nums.end());
        // sort(rev.begin(),rev.end());

        // int preidx = nums.size()-1;

        // return helper(nums,rev,preidx,0,rev.size(),pos);
        return helper(nums,0,nums.size()-1,pos);
        
        
    }
};