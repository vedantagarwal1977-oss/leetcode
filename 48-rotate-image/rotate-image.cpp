class Solution {
public:
    void rotate(vector<vector<int>>& nums) {
        int n=nums.size();
        vector<vector<int>> ans(n,vector<int>(n));
        for(int i=0;i<n;i++){
            for(int j=0;j<n;j++){
                ans[j][n-i-1]=nums[i][j];
            }
        }
        nums=ans;
    }
};