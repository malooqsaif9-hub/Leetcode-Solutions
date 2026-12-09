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
    void Path(TreeNode* root,vector<vector<int>>&ans1,vector<int>ans2,int targetSum,int sum){
        if(!root)
        return;
        ans2.push_back(root->val);
        sum+=root->val;
        if(!root->left && !root->right && sum == targetSum){
            ans1.push_back(ans2);
            return;
        }
        Path(root->left,ans1,ans2,targetSum,sum);
        Path(root->right,ans1,ans2,targetSum,sum);
        ans2.pop_back();

    


    }
    vector<vector<int>> pathSum(TreeNode* root, int targetSum) {
        vector<vector<int>>ans;
        vector<int>path_ans;
        int sum = 0;
        Path(root,ans,path_ans,targetSum,sum);
        return ans;
    }
};