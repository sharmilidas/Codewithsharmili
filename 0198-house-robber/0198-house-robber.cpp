class Solution {
public:
    int rob(vector<int>& nums) {
        int n=nums.size();
        
        //dp[i]=max profit till i house
        //dp[0]=no house
        //dp[1]=one house
        int prevprev=0;
        int prev=nums[0];
        for(int i=2;i<=n;i++){
            int steal=nums[i-1]+prevprev;
            int skip=prev;
            int temp=max(steal,skip);
            
            prevprev=prev;
            prev=temp;
        }
        return prev;
    }
};