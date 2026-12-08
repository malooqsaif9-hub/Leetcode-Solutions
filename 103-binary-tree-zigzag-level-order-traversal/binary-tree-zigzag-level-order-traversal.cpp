/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int data;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : data(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : data(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : data(x), left(left), right(right) {}
 * };
 */
class Solution {
public:
    vector<vector<int>> zigzagLevelOrder(TreeNode* root) {
        vector<vector<int>>ans;
        if(!root)
        return ans;
        bool dir = 1;
        stack<TreeNode*>s;
        queue<TreeNode*>q;
        q.push(root);
        TreeNode* temp ;
        
        while(!q.empty()){
            int size = q.size();
            vector<int>level;
            if(dir == 0){// right - >left
                while(size--){
                    temp = q.front();
                    q.pop();
                    level.push_back(temp->val);
                    if(temp->right)
                    s.push(temp->right);
                    if(temp->left)
                    s.push(temp->left);
                }
                dir = 1;
            }
            else{
                while(size--){
                    temp = q.front();
                    q.pop();
                    level.push_back(temp->val);
                    if(temp->left)
                    s.push(temp->left);
                    if(temp->right)
                    s.push(temp->right);
                }
                dir = 0;
            }
            
            while(!s.empty()){
                q.push(s.top());
                s.pop();
            }
        ans.push_back(level);
        }
        return ans;
    }
};