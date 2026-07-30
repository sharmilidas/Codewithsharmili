class Solution {
public:
    long long maxTotalValue(vector<int>& nums, int k) {
        int n=nums.size();
        int maxel=INT_MIN;
        int minel=INT_MAX;
        for(int num:nums){
            maxel=max(maxel,num);
            minel=min(minel,num);
        }
        return 1L*k*(maxel-minel);
    }
};