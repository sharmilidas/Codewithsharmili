class Solution {
public:
    vector<int> findMissingElements(vector<int>& nums) {
        int minel=*min_element(nums.begin(),nums.end());
        int maxel=*max_element(nums.begin(),nums.end());
        sort(nums.begin(),nums.end());
        vector <int> result;
        unordered_set <int> seen(nums.begin(),nums.end());
        for(int i=minel;i<maxel;i++){
            if(seen.find(i)==seen.end()){
                result.push_back(i);
            }
        }
        return result;
    }
};