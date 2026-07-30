class Solution {
public:
    bool isPalindrome(string s) {
        
        string s1="";
        for(char ch:s){
            if(isalpha(ch)|| isdigit(ch)){
                s1+=tolower(ch);
            }
        }
        string copy=s1;
        int n=s1.size();
        for(int i=0;i<n/2;i++){
            swap(s1[i],s1[n-i-1]);
        }
        return copy==s1;
        
    }
};