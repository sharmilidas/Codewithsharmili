class Solution {
public:
    string operation(string s){
        int m=s.size();
       
        stack <char> st;
        string result;
        
        for(char ch: s){
            if(ch=='#'){
                if(!st.empty()){
                    st.pop();
                }
            }
            else{
                st.push(ch);
            }
        }
        while(!st.empty()){
            result.push_back(st.top());
            st.pop();
        }
        reverse(result.begin(),result.end());
        return result;
    }
    bool backspaceCompare(string s, string t) {
       return operation(s)==operation(t);
    }
};