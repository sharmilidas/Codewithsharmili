class Solution {
public:
    int maxScore(vector<int>& cardPoints, int k) {
        int n=cardPoints.size();
        int totalsum=accumulate(cardPoints.begin(),cardPoints.end(),0);
        int minsum=INT_MAX;
        int left=0;
        int sum=0;
        for(int right=0;right<n;right++){
            sum+=cardPoints[right];
            while(right-left+1>n-k){
                sum-=cardPoints[left];
                left++;
            }
            if(right-left+1==n-k){
                minsum=min(sum,minsum);
            }
            
        }
        return totalsum-minsum;
    }
};