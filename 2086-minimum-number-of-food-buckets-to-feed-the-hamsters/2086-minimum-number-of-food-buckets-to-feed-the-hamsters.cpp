class Solution {
public:
    int minimumBuckets(string hamsters) {
        int res = 0;

        for(int i = 0; i < hamsters.size(); ++i){
            if(hamsters[i] == 'H'){
                if(i > 0 && hamsters[i - 1] == 'f') continue;
                if(i == hamsters.size() - 1 || hamsters[i + 1] == 'H'){
                    if(i == 0) return -1;
                    if(hamsters[i - 1] == 'H') return -1;
                    else hamsters[i - 1] = 'f', ++res;
                }
                else hamsters[i + 1] = 'f', ++res;
            }
        }

        return res;
    }
};