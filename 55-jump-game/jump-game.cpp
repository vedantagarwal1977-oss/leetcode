class Solution {
public:
    bool canJump(vector<int>& nums) {
        int n=nums.size();
        int maxi=0;
        for(int i=0;i<n;i++){
            if(maxi<i){return false;}
            int a=nums[i]+i; 
            maxi=max(maxi,a);
            if(maxi>=n-1){return true;}
        }
        return true;
    }
};