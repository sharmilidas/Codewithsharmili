class Solution {
public:
    long long sumAndMultiply(int n) {
        int copy=n;
        int rev=0;
        int sum=0;
        while(copy>0){
            int digit=copy%10;
            if(digit!=0){
                rev=rev*10+digit;
                sum+=digit;
            }
            copy/=10;
            
        }
        int x=0;
        while(rev>0){
            x=x*10+rev%10;
            rev/=10;
        }
        long long ans=(long long)x*sum;
        return ans;
    }
};