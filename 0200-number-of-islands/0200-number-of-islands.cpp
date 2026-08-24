class Solution {
public:
    void dfs(int row,int col,vector <vector <int>> &visited,vector<vector<char>>& grid){
        int m=grid.size();
        int n=grid[0].size();
        visited[row][col]=1;
        int delrow[]={-1,0,1,0};
        int delcol[]={0,1,0,-1};
        for(int i=0;i<=3;i++){
            int newrow=row+delrow[i];
            int newcol=col+delcol[i];
            if(newrow>=0 && newrow<m && newcol>=0 && newcol<n && !visited[newrow][newcol] && grid[newrow][newcol]=='1'){
                dfs(newrow,newcol,visited,grid);
            }
        }
        
    }
    int numIslands(vector<vector<char>>& grid) {
        int m=grid.size();
        int n=grid[0].size();
        vector <vector <int>> visited(m,vector<int>(n,0));
        int count=0;
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if(!visited[i][j] && grid[i][j]=='1'){
                    count++;
                    dfs(i,j,visited,grid);
                }
            }
        }
        return count;
    }
};