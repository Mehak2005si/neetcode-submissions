class Solution {
private:
    void bfs(queue<pair<int,int>>& q, vector<vector<int>>& vis, vector<vector<int>>& heights){
        int m = heights.size();
        int n = heights[0].size();

        int dr[] = {-1, 0, 1, 0};
        int dc[] = {0, 1, 0, -1};

        while(!q.empty()){
            int r = q.front().first;
            int c = q.front().second;
            q.pop();

            for(int i=0; i<4; i++){
                int nr = r + dr[i];
                int nc = c + dc[i];

                if(nr>=0 && nr<m && nc>= 0 && nc<n && !vis[nr][nc] && heights[nr][nc] >= heights[r][c]){
                    vis[nr][nc] =1;
                    q.push({nr,nc});
                }
            }
        }
    }
public:
    vector<vector<int>> pacificAtlantic(vector<vector<int>>& heights) {
        int m = heights.size();
        int n = heights[0].size();
        vector<vector<int>> pac(m, vector<int>(n,0));
        vector<vector<int>> atl(m, vector<int>(n,0));

        queue<pair<int,int>> pq, aq;

        for(int i = 0; i<m; i++){
            pq.push({i,0});
            pac[i][0] = 1;

            aq.push({i, n-1});
            atl[i][n-1] =1;
        }
        for(int j = 0; j<n; j++){
            pq.push({0,j});
            pac[0][j] = 1;
            aq.push({m-1, j});
            atl[m-1][j] = 1;
        }

        bfs(pq, pac, heights);
        bfs(aq, atl, heights);

        vector<vector<int>> ans;
        for(int i = 0; i<m; i++){
            for(int j=0; j<n; j++){
                if(pac[i][j] && atl[i][j]){
                    ans.push_back({i,j});
                }
            }
        }
        return ans;
    }
};
