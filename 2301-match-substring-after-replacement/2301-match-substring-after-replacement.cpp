class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        bool mapped[128][128] = { false, };

        for(int i = 0; i < 128; ++i)
            mapped[i][i] = true;
        for(int i = 0; i < mappings.size(); ++i)
            mapped[mappings[i][0]][mappings[i][1]] = true;

        for(int i = 0; i < s.size() - sub.size() + 1; ++i){
            bool flag = true;
            
            for(int j = 0; flag && j < sub.size(); ++j){
                if(!mapped[sub[j]][s[i + j]]) flag = false;
            }

            if(flag) return true;
        }

        return false;
    }
};