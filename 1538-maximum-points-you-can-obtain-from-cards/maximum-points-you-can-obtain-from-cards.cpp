class Solution {
public:
    int maxScore(vector<int>& nums, int k) {
        int n=nums.size();
        int lsum=0;
        int rsum=0;
        for(int i=0;i<k;i++){
           lsum+=nums[i];
        }
        int maxi=lsum;
        for(int i=0;i<k;i++){
            lsum-=nums[k-i-1];
            rsum+=nums[n-i-1];
            maxi=max(maxi,(lsum+rsum));
        }
        return maxi;
    }
};