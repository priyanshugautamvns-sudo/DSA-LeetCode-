class Solution {
public:
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        int rows = land.size(), cols = land[0].size();

        set<pair<int,int>> visited;
        vector<vector<int>> res;

        for(int r = 0; r < rows; r++) {
            for(int c = 0; c < cols; c++) {

                if(land[r][c] == 1 && visited.find({r,c}) == visited.end()) {

                    int r1 = r, c1 = c;
                    int r2 = r, c2 = c;

                    visited.insert({r,c});
                    queue<pair<int,int>> q;
                    q.push({r,c});

                    while(!q.empty()) {
                        auto [curRow, curCol] = q.front();
                        q.pop();

                        r2 = max(r2, curRow);
                        c2 = max(c2, curCol);

                        int dr[] = {1, -1, 0, 0};
                        int dc[] = {0, 0, 1, -1};

                        for(int i = 0; i < 4; i++) {
                            int nr = curRow + dr[i];
                            int nc = curCol + dc[i];

                            if(nr >= 0 && nr < rows &&
                               nc >= 0 && nc < cols &&
                               land[nr][nc] == 1 &&
                               visited.find({nr,nc}) == visited.end()) {

                                visited.insert({nr,nc});
                                q.push({nr,nc});
                            }
                        }
                    }

                    res.push_back({r1, c1, r2, c2});
                }
            }
        }

        return res;
    }
};