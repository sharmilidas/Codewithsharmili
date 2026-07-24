class Solution {
public:
    int removeElement(vector<int>& nums, int val) {
        int n=nums.size();
        int i=0,k=n-1;
        while(i<=k){
            if(nums[i]!=val) i++;
            else{
                swap(nums[i],nums[k]);
                k--;
            }
        }
        return k+1;
    }
};