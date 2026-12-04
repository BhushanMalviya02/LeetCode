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

void helper(TreeNode* root,int sum,int target,bool& isfalse){

    if(root == NULL){
        return;
    }
    sum += root->val;

    if(sum == target and (root->left == NULL and root->right == NULL)){
        isfalse = true;
        return;
    }

    // if(sum > target){
    //     return;
    // }

    helper(root->left,sum,target,isfalse);
    helper(root->right,sum,target,isfalse);

}



    bool hasPathSum(TreeNode* root, int targetSum) {

        bool isfalse = false;
        helper(root,0,targetSum,isfalse);


        return isfalse;
        
    }
};