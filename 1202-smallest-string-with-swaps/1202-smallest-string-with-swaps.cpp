class Solution {
public:
    int group[100'000];

    int get_group(int a){
        return (a == group[a]) ? a : group[a] = get_group(group[a]);
    }

    void merge_group(int a, int b){
        int ga = get_group(a);
        int gb = get_group(b);

        if(ga <= gb) group[gb] = ga;
        else group[ga] = gb;
    }

    std::string smallestStringWithSwaps(std::string s, std::vector<std::vector<int>>& pairs) {
        std::iota(group, group + s.size(), 0);

        for(int i = 0; i < pairs.size(); ++i) merge_group(pairs[i][0], pairs[i][1]);

        for(int i = 0; i < s.size(); ++i) get_group(i);

        std::priority_queue<int, std::vector<int>, std::greater<int>> group_elements[100'000];
        for(int i = 0; i < s.size(); ++i) group_elements[group[i]].push(s[i]);

        std::string res;

        for(int i = 0; i < s.size(); ++i){
            res.push_back(group_elements[group[i]].top());
            group_elements[group[i]].pop();
        }

        return res;
    }
};