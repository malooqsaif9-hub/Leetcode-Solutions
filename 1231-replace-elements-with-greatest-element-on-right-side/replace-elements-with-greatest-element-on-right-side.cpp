class Solution {
public:
    vector<int> replaceElements(vector<int>& arr) {
        vector<int>ans;
        for(int i=0;i<arr.size();i++){
            int maxi=INT_MIN;
            for(int j=i+1;j<arr.size();j++){
                if(arr[j]>maxi)
                maxi=arr[j];
            }
            if(maxi>0)
            ans.push_back(maxi);
        }
    ans.push_back(-1);
    return ans;
    }
};