class Solution {
public:
    vector<int> findMissingAndRepeatedValues(vector<vector<int>>& grid) {
        int n=grid.size();
        vector <int> ans;
        int a,b;
        unordered_set <int> seen;
        int actsum=0;
        for(int i=0;i<n;i++){
            for(int j=0;j<n;j++){
                actsum+=grid[i][j];
                if(seen.find(grid[i][j])!=seen.end()){
                    a=grid[i][j];
                    ans.push_back(a);
                }
                else{
                    seen.insert(grid[i][j]);
                }
            }
        }
        int expectedsum=n*n*(n*n+1)/2;
        b=expectedsum+a-actsum;
        ans.push_back(b);
        return ans;

    }
};