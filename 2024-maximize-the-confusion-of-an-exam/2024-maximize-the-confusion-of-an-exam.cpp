class Solution {
public:
    int longest(string answerKey, int k,char c){
        int n=answerKey.size();
        int left=0;
        int count=0;
        int ans=0;
        for(int right=0;right<n;right++){
            if(answerKey[right]==c){
                count++;
            }
            while(count>k){
                if(answerKey[left]==c){
                    count--;
                }
                left++;
            }
            ans=max(ans,right-left+1);
        }
        return ans;

    }
    int maxConsecutiveAnswers(string answerKey, int k) {
        return max(longest(answerKey,k,'T'),longest(answerKey,k,'F'));
    }
};