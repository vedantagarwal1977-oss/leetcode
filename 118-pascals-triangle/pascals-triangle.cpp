class Solution {
public:
      int ncr(int n,int r){
        int ans=1;
        for(int i=0;i<r;i++){
            ans=ans*n;
            ans=ans/(i+1);
            n--;
        }
        return ans;
    }
    vector<vector<int>> generate(int n) {
        vector<vector<int>> ans;
        for(int row=0;row<n;row++){
            vector<int> list;
            for(int column=0;column<=row;column++){
                list.push_back(ncr(row,column));
            }
            ans.push_back(list);
        }
     return ans;
    }
};