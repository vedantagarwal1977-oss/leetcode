class Solution {
public:
    int candy(vector<int>& nums) {
        int n=nums.size();
        vector<int> left(n);
        vector<int> right(n);
        left[0]=1;
        right[n-1]=1;
        for(int i=1;i<n;i++){
         if(nums[i-1]<nums[i]){
            left[i]=left[i-1]+1;
         }
         else{
            left[i]=1;
         }
        }
        for(int i=n-2;i>=0;i--){
            if(nums[i+1]<nums[i]){
             right[i]=right[i+1]+1;
            }
            else{
                right[i]=1;
            }
        }
        int sum=0;
        for(int i=0;i<n;i++){
        int maxi=0;
        maxi=max(right[i],left[i]);
        sum+=maxi;
        }
        return sum;
    }
}; 