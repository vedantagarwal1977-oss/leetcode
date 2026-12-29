class Solution {
public:
    int minGroups(vector<vector<int>>& nums) {
        int n=nums.size();
        int maxi=0;
        vector<int> arrive;
        vector<int> depart;
        for(int i=0;i<n;i++){
            arrive.push_back(nums[i][0]);
            depart.push_back(nums[i][1]);
        }
        sort(arrive.begin(),arrive.end());
        sort(depart.begin(),depart.end());
      int  i=0;
        int j=0;
        int cnt=0;
        while(i<n && j<n){
         if(arrive[i]<=depart[j]){
            cnt++;
            maxi=max(cnt,maxi);
            i++;
         }
         else{
            cnt--;
            j++;
            }
        }
        return maxi;

    }
};