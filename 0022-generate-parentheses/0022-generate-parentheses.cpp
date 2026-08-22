class Solution {
public:
    vector <string> ans;

    void helper(int opencount,int closecount,int n,string s){
        
        if(s.size()==2*n){
            ans.push_back(s);
        }
        if(opencount<n){
            helper(opencount+1,closecount,n,s+'(');
        }
        if(closecount<opencount){
            helper(opencount,closecount+1,n,s+')');
        }
    }
    vector<string> generateParenthesis(int n) {
        helper(0,0,n,"");
        return ans;
    }
};