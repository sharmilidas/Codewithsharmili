class Solution {
public:
    bool checkDivisibility(int n) {
        int copy=n;
        int sum=0;
        while(copy>0){
            int digit=copy%10;
            sum+=digit;
            copy=copy/10;
        }
        int prod=1;
        int copy1=n;
        while(copy1>0){
            int dig=copy1%10;
            prod=prod*dig;
            copy1=copy1/10;
        }
        int totsum=sum+prod;
        if(n%totsum==0) return true;
        return false;
    }
};