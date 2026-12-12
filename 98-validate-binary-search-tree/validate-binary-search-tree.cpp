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
    void Find(TreeNode* root,TreeNode* &prev_node,bool &ans){
        if(!root || !ans)
        return;

        Find(root->left,prev_node,ans);
        if(prev_node && prev_node->val >= root->val){
            ans = 0;
            return;
        }
        prev_node = root;
        Find(root->right,prev_node,ans);
    }
    bool isValidBST(TreeNode* root) {
      TreeNode* prev_node = nullptr;
      bool ans = 1;
      Find(root,prev_node,ans);
      return ans;  
    }
};