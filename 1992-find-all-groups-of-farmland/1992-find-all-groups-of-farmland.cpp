class Solution {
public:
    void check(int i, int j, vector<vector<bool>>& vis, vector<vector<int>>& land, int& mxr, int& mxc){
        int n = land.size();
        int m = land[0].size();

        if(i<0 || i>=n || j<0 || j>=m || vis[i][j] || land[i][j]==0) return;
        vis[i][j]=true;

        mxr = max(mxr, i);
        mxc = max(mxc, j);

        check(i+1, j, vis, land, mxr, mxc);
        check(i-1, j, vis, land, mxr, mxc);
        check(i, j+1, vis, land, mxr, mxc);
        check(i, j-1, vis, land, mxr, mxc);
    }

    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        int n = land.size();
        int m = land[0].size();
        vector<vector<int>> ans;
        vector<vector<bool>> vis(n, vector<bool>(m, false));

        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(land[i][j]==1 && !vis[i][j]){
                    int mxr = i;
                    int mxc = j;

                    check(i, j, vis, land, mxr, mxc);

                    ans.push_back({i, j, mxr, mxc});
                }
            }
        }
        return ans;
    }
};