class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int k = 0;
        int i = 0;

        while(k < words.size() && i < s.size()){
            if(s.substr(i, words[k].size()) != words[k]) return false;
            i += words[k++].size();
        }

        if(i < s.size()) return false;

        return true;
    }
};