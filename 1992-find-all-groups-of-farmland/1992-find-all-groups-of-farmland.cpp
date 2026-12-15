class Solution {
public:
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        int m = land.size(), n = land[0].size();

        queue<pair<int, int>> visit;
        bool visited[300][300] = { false, };

        vector<vector<int>> res;

        for(int i = 0; i < m; ++i){
            for(int j = 0; j < n; ++j){
                if(land[i][j] == 1 && !visited[i][j]){
                    pair<int, int> start, end;
                    start = { i, j };
                    end = { i, j };
                    
                    visit.push(start);
                    visited[start.first][start.second] = true;

                    while(!visit.empty()){
                        pair<int, int> v = visit.front();
                        visit.pop();

                        end.first = max(end.first, v.first);
                        end.second = max(end.second, v.second);

                        if(v.first + 1 < m && land[v.first + 1][v.second] == 1 && !visited[v.first + 1][v.second]){
                            visit.push({ v.first + 1, v.second });
                            visited[v.first + 1][v.second] = true;
                        }
                        if(v.second + 1 < n && land[v.first][v.second + 1] == 1 && !visited[v.first][v.second + 1]){
                            visit.push({ v.first, v.second + 1 });
                            visited[v.first][v.second + 1] = true;
                        }
                    }

                    res.push_back({ start.first, start.second, end.first, end.second });
                }
            }
        }

        return res;
    }
};