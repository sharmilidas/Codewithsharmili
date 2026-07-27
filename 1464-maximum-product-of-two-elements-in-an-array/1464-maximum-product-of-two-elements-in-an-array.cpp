class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int n=nums.size();
        int max=0;
        int secmax=0;
        for(int num:nums){
            if(num>=max){
                secmax=max;
                max=num;
            }
            else if(num< max && num>secmax) secmax=num;
        }
        return (max-1)*(secmax-1);
    }
};