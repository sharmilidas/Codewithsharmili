class Solution {
public:
    int solve(vector<int>& nums,int target,int i){
        int n=nums.size();
        if(i==n){
            return target==0?1:0;
        }
        int add=solve(nums,target-nums[i],i+1);
        int subtract=solve(nums,target+nums[i],i+1);
        return add+subtract;
    }
    int findTargetSumWays(vector<int>& nums, int target) {
        return solve(nums,target,0);
    }
};