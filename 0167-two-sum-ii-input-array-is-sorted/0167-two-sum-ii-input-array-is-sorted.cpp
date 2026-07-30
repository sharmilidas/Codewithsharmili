class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        int n=nums.size();
        int s=0;
        int e=n-1;
        vector <int> ans;
        while(s<e){
            if(nums[s]+nums[e]>target){
                e--;
            }
            else if(nums[s]+nums[e]<target){
                s++;
            }
            else{
                ans.push_back(s+1);
                ans.push_back(e+1);
                break;
            }
        }
        return ans;
    }
};