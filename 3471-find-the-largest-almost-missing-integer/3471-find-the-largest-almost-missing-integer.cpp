class Solution {
public:
    int largestInteger(vector<int>& nums, int k) {
        int n=nums.size();
        vector <int> count(51,0);
        for(int num:nums){
            count[num]++;
        }
        
        if(k==1){
            for(int i=50;i>=0;i--){
                if(count[i]==1){
                    return i;
                }
            }
        }
        int ans=-1;
        if(k==n){
            for(int num:nums){
                ans=max(ans,num);
            }
            return ans;
        }
        
        for(int i=0;i<n;i++){
            if(count[nums[0]]==1) ans=max(ans,nums[0]);
            if(count[nums[n-1]]==1) ans=max(ans,nums[n-1]);
        }
        
        return ans;
        
    }
};