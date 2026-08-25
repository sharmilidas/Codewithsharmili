class Solution {
public:
    int missingMultiple(vector<int>& nums, int k) {
        
        int n=nums.size();
        unordered_set <int> seen(nums.begin(),nums.end());
        int i=1;
        while(seen.find(k*i)!=seen.end()){
            i++;
        }
        return k*i;
        

    }
};