class Solution {
public:
    static bool comp(vector<int> &a,vector<int> &b){
        return a[0]<b[0];
    }
    vector<vector<int>> merge(vector<vector<int>>& nums) {
        int n=nums.size();
        sort(nums.begin(),nums.end(),comp);
        vector<vector<int>> ans;
        ans.push_back(nums[0]);
        for(int i=1;i<n;i++){
            if(nums[i][0]<=ans.back()[1]){
                ans.back()[1]=max(nums[i][1],ans.back()[1]);
            }
            else{ans.push_back(nums[i]);}
        }
        return ans;
    }
};