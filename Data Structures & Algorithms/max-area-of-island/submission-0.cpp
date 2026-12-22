class Solution {
private:
    int dfs(vector<vector<int>>& grid, vector<vector<int>>& vis, int r, int c){
        int m = grid.size();
        int n = grid[0].size();
        if(r < 0 || c < 0 || r >= m || c >= n)
            return 0;
        if(grid[r][c] == 0 || vis[r][c]==1) return 0;
        vis[r][c] = 1;
        int area = 1;
        area += dfs(grid, vis, r+1, c);
        area += dfs(grid, vis, r-1, c);
        area += dfs(grid, vis, r, c+1);
        area += dfs(grid, vis, r, c-1);
        return area;
    }
public:
    int maxAreaOfIsland(vector<vector<int>>& grid) {
        int m = grid.size();
        int n = grid[0].size();
        int maxArea = 0;
        vector<vector<int>>vis(m, vector<int>(n,0));
        for(int i = 0; i<m; i++){
            for(int j = 0; j<n; j++){
                if(grid[i][j]==1 && vis[i][j]!=1){
                    int area = dfs(grid, vis, i, j);
                    maxArea = max(maxArea, area);
                }
            }
        }
        return maxArea;
    }
};
