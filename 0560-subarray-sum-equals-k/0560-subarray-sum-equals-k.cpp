class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
        int n=nums.size();
        int ps=0;
        unordered_map <int,int> mp;
        int count=0;
        for(int i=0;i<n;i++){
            ps+=nums[i];
            if(ps==k) count++;
            int val=ps-k;
            if(mp.find(val)!=mp.end()){
                count+=mp[val];
            }
            mp[ps]++;
        }
        return count;
    }
};