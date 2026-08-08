class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int n=s.size();
        int left=0;
        unordered_set <char> seen;
        int maxlen=0;
        for(int right=0;right<n;right++){
            while(seen.find(s[right])!=seen.end()){
                seen.erase(s[left]);
                left++;
            }
            seen.insert(s[right]);
            maxlen=max(right-left+1,maxlen);
        }
        return maxlen;
    }
};