class Solution {
public:
    vector<vector<int>> ans;
    void helper(vector<int>& nums,vector<int>& current,int i){
        int n=nums.size();
        if(i==n){
            ans.push_back(current);
            return;
        }
        current.push_back(nums[i]);
        helper(nums,current,i+1);

        current.pop_back();
        int idx=i+1;
        while(idx<n && nums[idx]==nums[i]) idx++;
        helper(nums,current,idx);

    }
    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        vector <int> current;
        helper(nums,current,0);
        return ans;
    }
};