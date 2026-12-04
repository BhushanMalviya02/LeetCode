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

    void helper(TreeNode* root, int target,vector<vector<int>>&res,vector<int>&temp,int sum){

        if(root == NULL){
            return;
        }

        sum += root->val;
        temp.push_back(root->val);


        if(sum == target and (root->left == NULL and root->right == NULL)){
            res.push_back(temp);

        temp.pop_back();
            return;
        }

        helper(root->left,target,res,temp,sum);

        helper(root->right,target,res,temp,sum);

        temp.pop_back();




    }

    vector<vector<int>> pathSum(TreeNode* root, int targetSum) {
        vector<vector<int>>res;
        vector<int>temp;



        helper(root,targetSum,res,temp,0);

        return res;
    }
};