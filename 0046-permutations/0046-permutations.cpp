class Solution {
public:
    vector <vector <int>> ans;
    void helper(vector<int>& nums,int i){
        int n=nums.size();
        if(i==n){
            ans.push_back(nums);
            return;
        }
        for(int idx=i;idx<n;idx++){
            swap(nums[idx],nums[i]);
            helper(nums,i+1);
            swap(nums[idx],nums[i]);
        }
    }
    vector<vector<int>> permute(vector<int>& nums) {
        helper(nums,0);
        return ans;
    }
};