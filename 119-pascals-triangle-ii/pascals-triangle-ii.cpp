class Solution {
public:
    long long ncr(int n,int r){
        long long  ans=1;
        for(int i=0;i<r;i++){
            ans=ans*n;
            ans=ans/(i+1);
            n--;
        }
        return ans;
    }
    vector<int> getRow(int n) {
        vector<int> ans;
        for(int i=0;i<=n;i++){
            ans.push_back(ncr(n,i));
        }
        return ans;
    }
};