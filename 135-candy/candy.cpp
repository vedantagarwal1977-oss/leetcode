class Solution {
public:
    int candy(vector<int>& nums) {
        int n=nums.size();
        vector<int> left(n);
        left[0]=1;
        int curr=1;
        for(int i=1;i<n;i++){
         if(nums[i-1]<nums[i]){
            left[i]=left[i-1]+1;
         }
         else{
            left[i]=1;
         }
        }
        int sum=left[n-1];
        for(int i=n-2;i>=0;i--){
            if(nums[i+1]<nums[i]){
             curr=curr+1;
             
            }
            else{
               curr=1;
            }
            int maxi=0;
            maxi=max(left[i],curr);
            sum+=maxi;
        }
  return sum;
    }
}; 