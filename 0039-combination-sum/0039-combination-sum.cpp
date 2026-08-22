class Solution {
public:
    vector <vector <int>> ans;
    set <vector<int>> seen;
    void helper(vector<int>& nums, vector<int>& current,int target,int i){
        int n=nums.size();
        if(i==n || target<0) return;
        if(target==0){
            if(seen.find(current)==seen.end()){
                ans.push_back(current);
            }
            seen.insert(current);
        }

        current.push_back(nums[i]);
        helper(nums,current,target-nums[i],i+1);
        helper(nums,current,target-nums[i],i);

        current.pop_back();
        helper(nums,current,target,i+1);
    }
    vector<vector<int>> combinationSum(vector<int>& nums, int target) {
        vector <int> current;
        helper(nums,current,target,0);
        return ans;
    }
};