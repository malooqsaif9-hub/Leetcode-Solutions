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
    TreeNode* Find(vector<int>pre,int min,int max,int &index,int size){
        if(index>=size || pre[index]>max)
        return NULL;

        TreeNode* root = new TreeNode(pre[index]);
        index++;

        root->left = Find(pre,min,root->val,index,size);
        root->right = Find(pre,root->val,max,index,size);
        return root;
    }
    TreeNode* bstFromPreorder(vector<int>& preorder) {
       int min = INT_MIN,max = INT_MAX;
       int size = preorder.size(),index = 0;
       return Find(preorder,min,max,index,size);
    }
};