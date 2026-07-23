class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        vector <int> result;
        int n=nums.size();
        int start=0,end=n-1;
        while(start<end){
            if(nums[start]+nums[end]>target) end--;
            else if(nums[start]+nums[end]<target) start++;
            else{
                result.push_back(start+1);
                result.push_back(end+1);
                return result;
                
            }
        }
        return result;
    }
};