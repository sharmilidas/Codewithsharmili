class Solution {
public:
    int maximumLengthSubstring(string s) {
        int n=s.size();
        unordered_map <int,int> mp;
        int left=0;
        int maxlen=0;
        for(int right=0;right<n;right++){
            mp[s[right]]++;
            while(mp[s[right]]>2){
                mp[s[left]]--;
                left++;
            }
            maxlen=max(maxlen,right-left+1);
        }
        return maxlen;
    }
};