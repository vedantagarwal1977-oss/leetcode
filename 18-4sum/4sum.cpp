class Solution {
public:
    vector<vector<int>> fourSum(vector<int>& nums, int target) {
        sort(nums.begin(),nums.end());
        int n=nums.size();
        set<vector<int>> st;
        for(int i=0;i<n;i++){
            while(i>0 && nums[i]==nums[i-1]){continue;}
            for(int j=i+1;j<n;j++){
                while(j>i+1 && nums[j]==nums[j-1]){continue;}
                int k=j+1;
                int l=n-1;
                while(k<l){
                      long long sum = 1LL*nums[i] + nums[j] + nums[k] + nums[l];

                    if(sum>target){l--;}
                    else if(sum<target){k++;}
                    else{
                        vector<int>temp={nums[i],nums[j],nums[k],nums[l]};
                        st.insert(temp);
                        k++;
                        l--;
                        while(k<l && nums[k]==nums[k-1]){k++;}
                        while(k<l && nums[l]==nums[l+1]){l--;}
                    }
                }
            }
        }
     return  vector<vector<int>>(st.begin(),st.end());
        
    }
};