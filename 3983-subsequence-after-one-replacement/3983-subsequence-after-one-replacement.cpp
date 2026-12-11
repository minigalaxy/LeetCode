class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        if(s.size() == 1) return true;

        int lss[2][2] = { 0, };

        for(int i = 0; i < t.size(); ++i){
            int j = i & 1;

            lss[j][0] = lss[1 - j][0];
            lss[j][1] = lss[1 - j][1];

            if(s[lss[1 - j][0]] == t[i]) lss[j][0] = max(lss[j][0], lss[1 - j][0] + 1);
            else lss[j][1] = max(lss[j][1], lss[1 - j][0] + 1);
            if(s[lss[1 - j][1]] == t[i]) lss[j][1] = max(lss[j][1], lss[1 - j][1] + 1);

            if(lss[j][0] == s.size() || lss[j][1] == s.size()) return true;
        }

        return false;
    }
};