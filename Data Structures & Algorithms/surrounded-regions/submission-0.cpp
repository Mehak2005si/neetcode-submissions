class Solution {
private:
    void dfs(int r, int c, vector<vector<char>>& board, vector<vector<int>>& vis){
        int m = board.size();
        int n = board[0].size();
        vis[r][c] = 1;

        int dr[] = {-1, 0, 1, 0};
        int dc[] = {0, 1, 0, -1};

        for(int i = 0; i<4; i++){
            int nr = r + dr[i];
            int nc = c + dc[i];

            if(nr>=0 && nr<m && nc>=0 && nc<n && !vis[nr][nc] && board[nr][nc] == 'O'){
                dfs(nr, nc, board, vis);
            }
        }
    }
public:
    void solve(vector<vector<char>>& board) {
        int m = board.size();
        int n = board[0].size();
        vector<vector<int>> vis(m, vector<int>(n,0));
        for(int j = 0; j<n; j++){
            if(!vis[0][j] && board[0][j] == 'O') dfs(0, j, board, vis);
            if(!vis[m-1][j] && board[m-1][j] == 'O') dfs(m-1, j, board, vis);
        }
        for(int i = 0; i<m; i++){
            if(!vis[i][0] && board[i][0] == 'O') dfs(i, 0, board, vis);
            if(!vis[i][n-1] && board[i][n-1] == 'O') dfs(i, n-1, board, vis);
        }

        for(int i = 0; i<m; i++){
            for(int j = 0; j<n; j++){
                if(!vis[i][j] && board[i][j] == 'O'){
                    board[i][j] = 'X';
                }
            }
        }
    }
};
