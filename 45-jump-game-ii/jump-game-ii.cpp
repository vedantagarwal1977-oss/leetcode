class Solution {
public:
    int jump(vector<int>& nums) {
        int n=nums.size();
        int jump=0;
        int l=0;
        int r=0;
        while(r<n-1){
            int furthest=0;
            for(int i=l;i<=r;i++){
                furthest=max(furthest,i+nums[i]);
            }
            l=r+1;
            r=furthest;
             jump++;
        }
        return jump;
    }
};