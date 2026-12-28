class Solution {
public:
    static bool comp(vector<int> &a,vector<int> &b){
        return a[1]<b[1];
    }
    int eraseOverlapIntervals(vector<vector<int>>& nums) {
        int cnt=1;
        int n=nums.size();
        sort(nums.begin(),nums.end(),comp);
        int last=nums[0][1];
        for(int i=1;i<n;i++){
         if(nums[i][0]>=last){
            cnt++;
            last=nums[i][1];
         }
        }
        return n-cnt;
    }
};