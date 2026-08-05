class Solution {
public:
    double findMaxAverage(vector<int>& nums, int k) {
        int n=nums.size();
        int maxsum=0;
        int i=0;
        for(int i=0;i<k;i++){
            maxsum+=nums[i];
        }
        int sum=maxsum;
        for(int i=k;i<n;i++){
            sum=sum+nums[i]-nums[i-k];
            maxsum=max(sum,maxsum);
        }
        return (double)maxsum/k;

        
    }
};