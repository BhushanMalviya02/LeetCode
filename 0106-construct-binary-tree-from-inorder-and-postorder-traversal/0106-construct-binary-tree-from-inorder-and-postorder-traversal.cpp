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

    TreeNode* helper(vector<int>& inorder, vector<int>& postorder,int& postidx,int start,int end,unordered_map<int,int>&pos){

        if(start > end){
            return NULL;

        }

        int curr = postorder[postidx];
        postidx--;

        int curridx = pos[curr];

        TreeNode* root = new TreeNode(curr);

        root->right = helper(inorder,postorder,postidx,curridx+1,end,pos);
        root->left = helper(inorder,postorder,postidx,start,curridx-1,pos);

        return root;

    }

    TreeNode* buildTree(vector<int>& inorder, vector<int>& postorder) {
        
        unordered_map<int,int>pos;

        for(int i =0;i<inorder.size();i++){
            pos[inorder[i]] = i;

        }

        int postidx = postorder.size()-1;;

        return helper(inorder,postorder,postidx,0,postorder.size()-1,pos);


    }
};