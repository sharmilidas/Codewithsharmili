class Solution {
public:
    long long maximumSubarraySum(vector<int>& nums, int k) {
        int n=nums.size();
        unordered_set <int> st;
        long long currwinsum=0;
        long long result=0;
        int i=0,j=0;
        while(j<n){
            while(st.count(nums[j])){
                currwinsum-=nums[i];
                st.erase(nums[i]);
                i++;
            }
            currwinsum+=nums[j];
            st.insert(nums[j]);

            if(j-i+1==k){
                result=max(result,currwinsum);
                currwinsum-=nums[i];
                st.erase(nums[i]);
                i++;
            }
            j++;
        }
        return result;
    }
};