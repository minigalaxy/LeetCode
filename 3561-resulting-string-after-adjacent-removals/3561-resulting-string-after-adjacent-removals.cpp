class Solution {
public:
    string resultingString(string s) {
        string res;

        for(int i = 0; i < s.size(); ++i){
            if(res.empty() || (abs(res.back() - s[i]) != 1 && abs(res.back() - s[i]) != 25)) res.push_back(s[i]);
            else res.pop_back();
        }

        return res;
    }
};