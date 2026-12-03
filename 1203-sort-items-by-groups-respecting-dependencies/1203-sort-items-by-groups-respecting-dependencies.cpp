vector<int> topology_sort(int n, vector<vector<int>>& before){
    vector<int> ret;

    vector<int> graph[30'000];
    int indegree[30'000] = { 0, };

    for(int i = 0; i < n; ++i)
        indegree[i] = before[i].size();

    for(int i = 0; i < n; ++i)
        for(int j: before[i])
            graph[j].push_back(i);

    queue<int> visit;

    for(int i = 0; i < n; ++i)
        if(indegree[i] == 0) visit.push(i);

    for(int i = 0; i < n; ++i){
        if(visit.empty()) return vector<int>();

        int cur = visit.front();
        visit.pop();

        ret.push_back(cur);

        for(int next: graph[cur])
            if(--indegree[next] == 0) visit.push(next);
    }

    return ret;
}

class Solution {
public:
    vector<int> sortItems(int n, int m, vector<int>& group, vector<vector<int>>& beforeItems) {
        for(int i = 0; i < n; ++i)
            if(group[i] == -1) group[i] = m++;

        vector<vector<int>> before_groups(m, vector<int>());

        for(int i = 0; i < n; ++i)
            for(int j: beforeItems[i])
                if(group[i] != group[j]) before_groups[group[i]].push_back(group[j]);

        for(int i = 0; i < m; ++i){
            sort(before_groups[i].begin(), before_groups[i].end());
            before_groups[i].erase(unique(before_groups[i].begin(), before_groups[i].end()), before_groups[i].end());
        }

        vector<int> sorted_groups = topology_sort(m, before_groups);
        vector<int> sorted_items = topology_sort(n, beforeItems);

        if(sorted_groups.empty() || sorted_items.empty()) return vector<int>();

        vector<int> ingroups[30'000];

        for(int i = 0; i < n; ++i)
            ingroups[group[sorted_items[i]]].push_back(sorted_items[i]);

        vector<int> res;

        for(int i = 0; i < m; ++i)
            for(int item: ingroups[sorted_groups[i]])
                res.push_back(item);
        
        return res;
    }
};