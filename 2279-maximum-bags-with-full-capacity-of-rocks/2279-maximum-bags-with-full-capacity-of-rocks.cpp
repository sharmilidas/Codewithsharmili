class Solution {
public:
    int maximumBags(vector<int>& capacity, vector<int>& rocks, int additionalRocks) {
        int n=capacity.size();
        vector <int> reqd(n);
        for(int i=0;i<n;i++){
            reqd[i]=capacity[i]-rocks[i];
        }
        sort(reqd.begin(),reqd.end());
        int count=0;
        for(int i=0;i<n;i++){
            if(reqd[i]==0){
                count++;
            }
            else{
                if(additionalRocks>=reqd[i]){
                    additionalRocks-=reqd[i];
                    count++;
                }
                else{
                    break;
                }
            }
        }
        return count;
    }
};