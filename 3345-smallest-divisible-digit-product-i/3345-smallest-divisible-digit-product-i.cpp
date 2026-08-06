class Solution {
public:
    int digitprod(int n){
        int copy=n;
        int product=1;
        while(copy>0){
            int digit=copy%10;
            product*=digit;
            copy/=10;
        }
        return product; 
    }
    int smallestNumber(int n, int t) {
        int ans=n;
        while(digitprod(ans)%t!=0){
            ans++;
        }
        return ans;
        
        
    }
};