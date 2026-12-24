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

    TreeNode* helper(vector<int>& preorder, vector<int>& inorder,int& preidx,int start,int end,unordered_map<int,int>&pos){

        if(start > end){
            return NULL;
        }
        
        int curr = preorder[preidx];
        TreeNode* root = new TreeNode(curr);
        preidx++;

        int curridx = pos[curr];

        root->left = helper(preorder,inorder,preidx,start,curridx-1,pos);
        root->right= helper(preorder,inorder,preidx,curridx+1,end,pos);

        return root;

        


    }



    TreeNode* buildTree(vector<int>& preorder, vector<int>& inorder) {
        
        unordered_map<int,int>pos;
        for(int i =0;i<inorder.size();i++){
            pos[inorder[i]] = i;
        }

        int preidx = 0;

        return helper(preorder,inorder,preidx,0,inorder.size()-1,pos);

    }
};