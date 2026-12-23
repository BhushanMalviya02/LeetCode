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

    int galat = 0;
    TreeNode* prev = NULL;
    TreeNode* g1first;
    TreeNode* g1second;
    TreeNode* g2first;
    TreeNode* g2second;

    void helper(TreeNode* root){

        if(root == NULL){
            return;
        }

        helper(root->left);

        if(prev == NULL){
            prev = root;
        }else{
            if(root->val <= prev->val){

                if(galat == 0){
                    galat++;
                    g1first = prev;
                    g1second = root;

                }else{
                    galat++;
                    g2first = prev;
                    g2second = root;
                }
            }

            prev  = root;

        }

        helper(root->right);

    }

    void recoverTree(TreeNode* root) {
        helper(root);

        if(galat == 1){
            swap(g1first->val,g1second->val);
        }else{
            swap(g1first->val,g2second->val);
        }
    }
};