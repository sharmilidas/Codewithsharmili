class Solution {
public:
    vector<vector <int>> ans;
    void helper(vector<int>& nums,vector<int>& current, int target,int start){
        int n=nums.size();
        if(target==0){
            ans.push_back(current);
            return;
        }
        for(int i=start;i<n;i++){
            if(i>start && nums[i]==nums[i-1]) continue;
            if(nums[i]>target) break;
            current.push_back(nums[i]);
            helper(nums,current,target-nums[i],i+1);
            current.pop_back();
        }
    }
    vector<vector<int>> combinationSum2(vector<int>& nums, int target) {
        sort(nums.begin(),nums.end());
        vector <int> current;
        helper(nums,current,target,0);
        return ans;
    }
};