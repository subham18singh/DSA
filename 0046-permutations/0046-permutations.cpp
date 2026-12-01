class Solution {
public:
    void perm(vector<int> &ds , int mp[] ,vector<vector<int>> &ans, vector<int> &nums,int n){
        if(ds.size() == n){
            ans.push_back(ds);
            return ;
        }
        for(int i = 0;i<n;i++){
            if(!(mp[i])){
                ds.push_back(nums[i]);
                mp[i] = 1;
                perm(ds,mp,ans,nums,n);
                ds.pop_back();
                mp[i] = 0;
            }
        }
    }
    vector<vector<int>> permute(vector<int>& nums) {
        int n = nums.size();
        vector<int> ds;
        vector<vector<int>> ans;
        int mp[n];
        for(int i = 0;i<n;i++) mp[i] = 0;
        perm(ds,mp,ans,nums,n);
        return ans;
    }
};