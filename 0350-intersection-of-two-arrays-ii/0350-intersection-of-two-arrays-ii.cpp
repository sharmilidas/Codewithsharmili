class Solution {
public:
    vector<int> intersect(vector<int>& nums1, vector<int>& nums2) {
        unordered_map <int,int> freq;
        for(int i:nums1){
            freq[i]++;
        }
        vector <int> ans;
        for(int x:nums2){
            if(freq[x]>0){
                ans.push_back(x);
                freq[x]--;
            }
        }
        return ans;
    }
};