class Solution {
public:
    int numberOfSubarrays(vector<int>& nums, int k) {
        int n=nums.size();
        for(int i=0;i<n;i++){
            nums[i]=nums[i]%2;
        }
        int ps=0;
        int count=0;
        unordered_map <int,int> mp;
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