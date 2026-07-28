class Solution {
public:
    int maxSum(vector<int>& nums){
        int currsum=0;
        int maxsum=INT_MIN;
        for(int num:nums){
            currsum+=num;
            maxsum=max(maxsum,currsum);
            if(currsum<0) currsum=0;
        }
        return maxsum;
    }

     int minSum(vector<int>& nums){
        int currsum=0;
        int minsum=INT_MAX;
        for(int num:nums){
            currsum+=num;
            minsum=min(minsum,currsum);
            if(currsum>0) currsum=0;
        }
        return minsum;
    }
    int maxAbsoluteSum(vector<int>& nums) {
       int maxsum=maxSum(nums);
       int minsum=minSum(nums);
       return max(abs(maxsum),abs(minsum));
    }
};