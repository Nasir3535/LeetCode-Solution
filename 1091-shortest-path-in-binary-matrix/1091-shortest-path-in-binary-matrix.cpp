class Solution {
public:
    int shortestPathBinaryMatrix(vector<vector<int>>& grid) {
        int n = grid.size();
        if(grid[0][0]==1 || grid[n-1][n-1]==1) return -1;

        //step1:adj list  :no need

        //step2:dist array
        vector<vector<int>>dist(n,vector<int>(n,1e9));
        dist[0][0] = 0;

        //priority queue: {distance , {row,col}}
        priority_queue<pair<int,pair<int,int>>, vector<pair<int,pair<int,int>>>, greater<pair<int,pair<int,int>>>>pq;
        pq.push({0,{0,0}});

        while(!pq.empty()){
            auto it = pq.top();
            int d = it.first;
            int r = it.second.first;
            int c = it.second.second;
            pq.pop();

            if( dist[r][c] < d) continue;

            for(int i=-1;i<=1;i++){
                for(int j=-1;j<=1;j++){
                    if(i==j && i==0) continue;
                    int nr = r+i;
                    int nc = c+j;

                    if( (nr>=0 && nr<n) && (nc>=0 && nc<n) && (grid[nr][nc]==0) && (dist[r][c]+1 < dist[nr][nc])){
                        dist[nr][nc] = dist[r][c]+1;
                        pq.push({dist[nr][nc], {nr,nc}});
                    } 
                }
            }
        }
        if(dist[n-1][n-1] == 1e9) return -1;
        return dist[n-1][n-1]+1;

    }
};