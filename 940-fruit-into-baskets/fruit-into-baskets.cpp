class Solution {
public:
    int totalFruit(vector<int>& nums) {
        int n=nums.size();
        int r=0;
        int l=0;
        int maxi=0;
        map<int,int> mp;
        while(r<n){
          mp[nums[r]]++;
          if(mp.size()>2){
            while(mp.size()>2){
                mp[nums[l]]--;
                if(mp[nums[l]]==0){
                mp.erase(nums[l]);}
                l++;
            }
          }
          else{
            maxi=max(r-l+1,maxi);
          }
          r++;
        }
        return maxi;
    }
};