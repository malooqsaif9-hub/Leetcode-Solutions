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
    void find(TreeNode* root,int Anc_max,int Anc_min,int &max_diff){
        if(!root)
        return;

        max_diff = max({max_diff,abs(Anc_max-root->val),abs(Anc_min -root->val)});
        Anc_max = max(root->val,Anc_max);
        Anc_min = min(root->val,Anc_min);
        find(root->left,Anc_max,Anc_min,max_diff);
        find(root->right,Anc_max,Anc_min,max_diff);
    }
    int maxAncestorDiff(TreeNode* root) {
       int max_diff = 0;
       find(root->left,root->val,root->val,max_diff);
       find(root->right,root->val,root->val,max_diff); 
       return max_diff;
    }
};