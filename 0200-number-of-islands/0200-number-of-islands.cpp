class Solution {
private:
    void dfs(int row,int col,vector<vector<int>>&vis,vector<vector<char>>& grid,int dr[],int dc[]){
        int n=grid.size();
        int m=grid[0].size();

        vis[row][col] = 1;
        for(int i=0;i<4;i++){
            int nr = row + dr[i];
            int nc = col + dc[i];

            if(nr>=0 && nr<n && nc>=0 && nc<m && !vis[nr][nc] && grid[nr][nc]=='1') dfs(nr,nc,vis,grid,dr,dc);
        }
        return;
    }
public:
    int numIslands(vector<vector<char>>& grid) {
        int n=grid.size();
        int m=grid[0].size();
        vector<vector<int>>vis(n,vector<int>(m,0));

        int dr[4]={-1,0,+1,0};
        int dc[4]={0,+1,0,-1};

        int cnt=0;
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(!vis[i][j] && grid[i][j]=='1'){
                    cnt++;
                    dfs(i,j,vis,grid,dr,dc);
                }
            }
        }
        return cnt;
        
    }
};