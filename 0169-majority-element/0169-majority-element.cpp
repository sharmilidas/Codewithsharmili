class Solution {
public:
    int majorityElement(vector<int>& nums) {
        int ans=nums[0];
        int freq=0;
        for(int num:nums){
            if(freq==0) ans=num;
            if(num==ans) freq++;
            else freq--;
        }
        return ans;
    }
};