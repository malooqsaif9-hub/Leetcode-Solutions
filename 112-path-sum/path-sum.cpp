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
   void Find(TreeNode* root,bool &ans,int summ,int targetsum){
        if(!root)
        return ;

        summ+=root->val;
        if(!root->left && !root->right){
            if(summ == targetsum)
            ans = 1;
        return;
        }
        Find(root->left,ans,summ,targetsum);
        Find(root->right,ans,summ,targetsum);
    }
    bool hasPathSum(TreeNode* root, int targetSum) {
        bool ans = 0;
        int summ = 0;
        Find(root,ans,summ,targetSum);
        return ans;
    }
};