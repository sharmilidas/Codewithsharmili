class Solution {
public:
    vector<vector<int>> findWinners(vector<vector<int>>& matches) {
        unordered_map <int,int> lostmap;   //players number:losses
        for(int i=0;i<matches.size();i++){
            int loser=matches[i][1];
            lostmap[loser]++;
            
            
        }
        vector <int> notlost;
        vector <int> lostonce;
        for(int i=0;i<matches.size();i++){
            int winner=matches[i][0];
            int loser=matches[i][1];
            if(lostmap.find(winner)==lostmap.end()){
                notlost.push_back(winner);
                lostmap[winner]=2;
            }
            if(lostmap[loser]==1){
                lostonce.push_back(loser);
            }
        }
        sort(notlost.begin(),notlost.end());
        sort(lostonce.begin(),lostonce.end());
        return{notlost,lostonce};

    }
};