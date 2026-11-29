constexpr int N = 1'000;

int group[N];
bool hated[N][N];

int get_group(int a){
    return (a == group[a]) ? a : group[a] = get_group(group[a]);
}

void merge_group(int a, int b){
    int ga = get_group(a);
    int gb = get_group(b);

    if(ga == gb) return;

    if(ga < gb){
        group[gb] = ga;

        for(int i = 0; i < N; ++i){
            if(hated[gb][i]) hated[ga][i] = hated[i][ga] = true;
        }
    } else {
        group[ga] = gb;

        for(int i = 0; i < N; ++i){
            if(hated[ga][i]) hated[gb][i] = hated[i][gb] = true;
        }
    }
}

class Solution {
public:
    vector<bool> friendRequests(int n, vector<vector<int>>& restrictions, vector<vector<int>>& requests) {
        std::iota(group, group + N, 0);
        std::fill(&hated[0][0], &hated[N - 1][N], false);

        for(vector<int> r: restrictions) hated[r[0]][r[1]] = true, hated[r[1]][r[0]] = true;

        vector<bool> res;

        for(vector<int> r: requests){
            int u = r[0], v = r[1];

            if(hated[get_group(u)][get_group(v)]) res.push_back(false);
            else res.push_back(true), merge_group(u, v);
        }

        return res;
    }
};