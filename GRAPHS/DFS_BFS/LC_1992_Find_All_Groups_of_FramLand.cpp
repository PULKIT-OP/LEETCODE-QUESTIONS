// Question Link: https://leetcode.com/problems/find-all-groups-of-farmland/description


// METHOD 1: Using DFS

class Solution {
public:
    int m, n;
    int maxRow, maxCol;
    vector<vector<int>> directions = {{1, 0}, {-1, 0}, {0, 1}, {0, -1}};
    void DFS(int i, int j, vector<vector<int>>& land){
        land[i][j] = 0;
        maxRow = max(maxRow, i);
        maxCol = max(maxCol, j);
        for(auto &d : directions){
            int x = i + d[0];
            int y = j + d[1];

            if(x >= 0 && x < m && y >= 0 && y < n && land[x][y] == 1){
                DFS(x, y, land);
            }
        }
    }
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        m = land.size();
        n = land[0].size();

        vector<vector<int>> result;
        for(int i = 0; i < m; i++){
            for(int j = 0; j < n; j++){
                if(land[i][j] == 1){
                    maxRow = i;
                    maxCol = j;
                    DFS(i, j, land);
                    
                    result.push_back({i, j, maxRow, maxCol});
                }
            }
        }

        return result;
    }
};


// METHOD 2: Using BFS -> DIY
