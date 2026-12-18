class Solution {
public:
    int longestArithmetic(vector<int>& nums) {
        int n = nums.size() - 1;
        
        int diff[99'999];
        
        for(int i = 0; i < n; ++i)
            diff[i] = nums[i + 1] - nums[i];
        
        int g = 0;
        int groups[99'999];
        int len[99'999] = { 0, };
        
        groups[0] = 0;
        len[0] = 2;
        
        for(int i = 1; i < n; ++i){
            if(diff[i] == diff[i - 1]){
                groups[i] = g;
                ++len[groups[i]];
            } else {
                groups[i] = ++g;
                len[g] = 2;
            }
        }
        
        int res = min(*max_element(len, len + g + 1) + 1, n + 1);
        
        for(int i = 0; i < n - 1; ++i){
            if(groups[i] != groups[i + 1]){
                int d = diff[i] + diff[i + 1];
                
                if(d & 1 == 1) continue;
                
                int l = 3;
                
                if(i >= 1 && diff[i - 1] * 2 == d) l += len[groups[i - 1]] - 1;
                if(i < n - 2 && diff[i + 2] * 2 == d) l += len[groups[i + 2]] - 1;
                
                res = max(res, l);
            }
        }
        
        return res;
    }
};