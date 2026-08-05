class Solution {
public:
    bool isvowel(char ch){
        
            return (ch=='a'||ch=='e'||ch=='i'||ch=='o'||ch=='u') ;
        
    }
    int maxVowels(string s, int k) {
        int n=s.size();
        int left=0,right=0;
        int maxcount=0;
        int count=0;
        for(int right=0;right<n;right++){
            if(isvowel(s[right])){
                count++;
            }
            while(right-left+1>k){
                if(isvowel(s[left])){
                    count--;
                }
                left++;
            }
            maxcount=max(count,maxcount);
        }
        return maxcount;

    }
};