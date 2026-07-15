class Solution {
public:
    vector<int> closestPrimes(int left, int right) {
        vector <bool> isprime(right+1,true);
        isprime[0]=false;
        isprime[1]=false;

        for(int i=2;i*i<=right;i++){
            if(isprime[i]==true){
                for(int j=2;i*j<=right;j++){
                    isprime[i*j]=false;
                }
            }
        }
        vector <int> primes;
        for(int i=left;i<=right;i++){
            if(isprime[i]==true){
                primes.push_back(i);
            }
        }
        vector<int> ans={-1,-1};
        int mingap=INT_MAX;
        for(int i=1;i<primes.size();i++){
            if(primes[i]-primes[i-1]<mingap){
                mingap=primes[i]-primes[i-1];
                ans={primes[i-1],primes[i]};
            }
        }
        return ans;

    }
};