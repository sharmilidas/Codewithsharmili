class Solution {
public:
    int maxIceCream(vector<int>& costs, int coins) {
        sort(costs.begin(),costs.end());
        int n=costs.size();
        
        int icecream=0;
        for(int cost:costs){
            if(cost<=coins){
                coins-=cost;
                icecream++;
                
            }
            else{
                break;
            }
        }
        return icecream;
    }
};