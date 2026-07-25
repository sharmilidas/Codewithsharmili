class Solution {
public:
    int maxProduct(int n) {
        int copy=n;
        
        vector <int> digits;
        while(copy>0){
            int digit=copy%10;
            digits.push_back(digit);
            copy=copy/10;

        }
        int maxprod=INT_MIN;
        for(int i=0;i<digits.size();i++){
            for(int j=i+1;j<digits.size();j++){
                maxprod=max(digits[i]*digits[j],maxprod);
            }
        }
        return maxprod;

    }
};