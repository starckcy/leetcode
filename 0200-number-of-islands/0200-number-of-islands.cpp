class Solution {
public:

    vector<vector<bool>> vis;

    void dfs(int r, int c, int n, int m, vector<vector<char>>& grid) {
        vis[r][c] = true;

        int dr[] = {-1, 1, 0, 0};
        int dc[] = {0, 0, -1, 1};

        for (int i = 0; i < 4; i++) {
            int nr = r + dr[i];
            int nc = c + dc[i];

            if (nr >= 0 && nr < n && nc >= 0 && nc < m &&
                grid[nr][nc] == '1' && !vis[nr][nc]) {
                dfs(nr, nc, n, m, grid);
            }
        }
    }

    int numIslands(vector<vector<char>>& grid) {
        int n = grid.size();
        int m = grid[0].size();

        vis.resize(n, vector<bool>(m, false));
        int cnt=0;

        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(grid[i][j]=='1' && !vis[i][j]){
                    cnt++;
                    dfs(i, j, n, m, grid);
                }
            }
        }

        return cnt;
    }
};