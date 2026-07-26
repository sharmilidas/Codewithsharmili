class Solution {
public:
    int kamax(vector<int>&nums,int n){
        int maxsum=INT_MIN;
        int currsum=0;
        for(int num:nums){
            currsum+=num;
            maxsum=max(maxsum,currsum);
            if(currsum<0) currsum=0;

        }
        return maxsum;
    }
    int kamin(vector<int>&nums,int n){
        int minsum=INT_MAX;
        int currsum=0;
        for(int num:nums){
            currsum+=num;
            minsum=min(minsum,currsum);
            if(currsum>0) currsum=0;

        }
        return minsum;
    }
    int maxSubarraySumCircular(vector<int>& nums) {
        int n=nums.size();
        int totalsum=accumulate(nums.begin(),nums.end(),0);
        int minsum=kamin(nums,n);
        int maxsum=kamax(nums,n);
        int cirsum=totalsum-minsum;
        if(maxsum>0) {
            return max(maxsum,cirsum);
        }
        return maxsum;
    }
};