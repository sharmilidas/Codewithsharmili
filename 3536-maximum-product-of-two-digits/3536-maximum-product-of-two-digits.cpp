class Solution {
public:
    int maxProduct(int n) {
        int copy=n;
        int maxd=INT_MIN;
        int secmaxd=INT_MIN;
        while(copy>0){
            int digit=copy%10;
            if(digit>=maxd){
                secmaxd=maxd;
                maxd=digit;
            }
            else if(digit<maxd && digit>secmaxd){
                secmaxd=digit;
            }
            copy/=10;
            

        }
        return maxd*secmaxd;
    }
};