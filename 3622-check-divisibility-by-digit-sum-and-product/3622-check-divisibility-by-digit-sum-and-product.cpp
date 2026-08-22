class Solution {
public:
    bool checkDivisibility(int n) {
        int copy=n;
        int sum=0;
        int prod=1;
        while(copy>0){
            int digit=copy%10;
            sum+=digit;
            prod*=digit;
            copy=copy/10;
        }
        
        int totsum=sum+prod;
        return n%totsum==0;
        
    }
};