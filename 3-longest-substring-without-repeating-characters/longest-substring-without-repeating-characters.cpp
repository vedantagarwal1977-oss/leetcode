class Solution {
public:
    int lengthOfLongestSubstring(string nums) {
        int n=nums.size();
       int l=0;
       int r=0;
       int maxi=0;
       unordered_map<char,int>mp;
       while(r<n){
        if(mp.find(nums[r])!=mp.end()){
            if(mp[nums[r]]>=l){
           l=mp[nums[r]]+1;}
        }
        mp[nums[r]]=r;
        maxi=max(r-l+1,maxi);
        r++;
       }
       return maxi;
    }
};