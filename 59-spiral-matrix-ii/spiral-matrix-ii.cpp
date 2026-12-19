class Solution {
public:
    vector<vector<int>> generateMatrix(int n) {
        vector<vector<int>>ans(n,vector<int>(n,0));
        int top=0,left=0,right=n-1,btm=n-1;
        int count=1;
        while(left<=right && top<=btm && count<= n*n){
            for(int i=left;i<=right;i++){
                ans[top][i]=count;
                count++;
            }
            top++;
            for(int i=top;i<=btm;i++){
                ans[i][right]=count;
                count++;
            }
            right--;
            if(top<=btm){
                for(int i=right;i>=left;i--){
                    ans[btm][i]=count;
                    count++;
                }
            btm--;
            }
            if(left<=right){
                for(int i=btm;i>=top;i--){
                    ans[i][left]=count;
                    count++;
                }
            left++;
            }
        }
    return ans;
    }
};