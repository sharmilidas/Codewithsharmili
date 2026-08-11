class Solution {
public:
    int subarraysDivByK(vector<int>& nums, int k) {
        int n=nums.size();
        int ps=0;
        unordered_map <int,int> mp;
        mp[0]=1;
        int count=0;
        for(int i=0;i<n;i++){
            ps+=nums[i];
            int rem=((ps%k)+k)%k;
            if(mp.find(rem)!=mp.end()){
                count+=mp[rem];
            }
            mp[rem]++;
        }
        return count;
    }
};