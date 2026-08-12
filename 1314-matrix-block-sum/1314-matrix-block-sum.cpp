class Solution {
public:
    vector<vector<int>> matrixBlockSum(vector<vector<int>>& mat, int k) {
        vector <vector <int>> ps;
        int m=mat.size();
        int n=mat[0].size();
        ps.assign(m+1,vector <int>(n+1,0));
        for(int i=1;i<m+1;i++){
            for(int j=1;j<n+1;j++){
                ps[i][j]=mat[i-1][j-1]+ps[i-1][j]+ps[i][j-1]-ps[i-1][j-1];
            }
        }
        vector<vector<int>> ans(m,vector<int>(n,0));
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                int r1=max(0,i-k);
                int c1=max(0,j-k);
                int r2=min(m-1,i+k);
                int c2=min(n-1,j+k);
                r1++;c1++;r2++;c2++;
                ans[i][j]=ps[r2][c2]-ps[r1-1][c2]-ps[r2][c1-1]+ps[r1-1][c1-1];


            }
            
        }
        return ans;
    }
};