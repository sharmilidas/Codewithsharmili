class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        string ans="";
        sort(strs.begin(),strs.end());
        int i=0;
        int n=strs.size();
        string first=strs[0];
        string last=strs[n-1];
        while(i<first.size() && i<last.size()){
            if(first[i]!=last[i]){
                break;
            }
            ans+=first[i];
            i++;
        }
        return ans;
    }
};