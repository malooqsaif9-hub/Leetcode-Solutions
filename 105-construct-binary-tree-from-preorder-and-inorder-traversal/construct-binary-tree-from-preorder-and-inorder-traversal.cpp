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
    int Find(vector<int>in,int num,int start,int end){
        for(int i=start;i<=end;i++){
            if(in[i]==num)
            return i;
        }
        return -1;
    }
    TreeNode* Tree(vector<int>pre,vector<int>in,int start,int end,int index){
        if(start>end)
        return NULL;

        TreeNode* root = new TreeNode(pre[index]);
        int i = Find(in,pre[index],start,end);

        root->left = Tree(pre,in,start,i-1,index+1);
        root->right = Tree(pre,in,i+1,end,index+(i-start)+1);

        return root;
    }
    TreeNode* buildTree(vector<int>& preorder, vector<int>& inorder) {
        TreeNode* root;
        int n = preorder.size();
        root = Tree(preorder,inorder,0,n-1,0);
        return root;
    }
};