class Solution {
public:
    void dfs(int node,vector <int> &visited,vector<vector<int>>& isConnected){
        int n=isConnected.size();
        visited[node]=1;
        for(int neighbour=0;neighbour<n;neighbour++){
            if(isConnected[node][neighbour]==1 && !visited[neighbour]){
                dfs(neighbour,visited,isConnected);
            }

        }
        
    }
    int findCircleNum(vector<vector<int>>& isConnected) {
        int n=isConnected.size();
        vector <int> visited(n);
        int count=0;
        for(int i=0;i<n;i++){
            if(!visited[i]){
                count++;
                dfs(i,visited,isConnected);
            }
        }
        return count;
    }
};