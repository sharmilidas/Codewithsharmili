class Solution {
public:
    vector <vector <int>> ans;
    set <vector<int>> seen;
    void helper(vector<int>& nums, vector<int>& current,int target,int i){
        int n=nums.size();
        
        if(target==0){
            if(seen.find(current)==seen.end()){
                ans.push_back(current);
            }
            seen.insert(current);
        }
        if(i==n || target<0) return;

        current.push_back(nums[i]);  //include
        helper(nums,current,target-nums[i],i);

        current.pop_back();     //exclude
        helper(nums,current,target,i+1);
    }
    vector<vector<int>> combinationSum(vector<int>& nums, int target) {
        vector <int> current;
        helper(nums,current,target,0);
        return ans;
    }
};