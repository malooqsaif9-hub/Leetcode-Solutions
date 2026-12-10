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
        int Burn(TreeNode* root,int target,int &timer){
      if(!root)
      return 0;
      
      if(root->val == target){
          return -1;
      }
      
      int left = Burn(root->left,target,timer);
      int right = Burn(root->right,target,timer);
      
      // left burning
      if(left<0){
          timer = max(timer,abs(left)+right);
          return left-1;
      }
      else if(right<0){
          timer = max(timer,abs(right)+left);
          return right-1;
      }
      // both left and right positive
      return 1+max(left,right);
  }
  void Find(TreeNode*root,int target,TreeNode* &temp)
  {
      if(!root)
      return;
      
      if(root->val == target){
        temp = root;
        return;
      }
      Find(root->left,target,temp);
      Find(root->right,target,temp);
      
  }
  
  int height(TreeNode* root){
      if(!root)
      return 0;
      
      return 1+max(height(root->left),height(root->right));
  }
    int amountOfTime(TreeNode* root, int start) {
        // code here
        int timer=0;
        Burn(root,start,timer);
        TreeNode* temp;
        Find(root,start,temp);
       int num = height(temp)-1;
       
       return max(timer,num);
    }

};