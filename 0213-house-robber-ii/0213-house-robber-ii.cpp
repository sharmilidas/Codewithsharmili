class Solution {
public:
    int rob(vector<int>& nums) {
        int n=nums.size();
        vector <int> t(n+1,0);
        if(n==1) return nums[0];
        //t[i]=money stolen when you have i houses
        t[0]=0;
        //case1:we take house 1 hence skip house n
        for(int i=1;i<=n-1;i++){
            int skip=t[i-1];
            int steal=nums[i-1]+((i-2>=0)?t[i-2]:0);
            t[i]=max(skip,steal);
        }
        int result1=t[n-1];
        t.clear();
        //case2:we take house 2 hence  dont skip house n
        t[0]=0;
        t[1]=0; //skip house 1
        for(int i=2;i<=n;i++){
            int skip=t[i-1];
            int steal=nums[i-1]+((i-2>=0)?t[i-2]:0);
            t[i]=max(skip,steal);
        }
        int result2=t[n];
        return max(result1,result2);
    }
};