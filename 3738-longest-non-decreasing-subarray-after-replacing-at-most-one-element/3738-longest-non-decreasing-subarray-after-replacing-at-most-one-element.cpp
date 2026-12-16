class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int N = nums.size();

        int g = 0;
        int group[100'000];
        int len[100'000] = { 0, };

        for(int i = 0, prev = -1'000'000'000; i < N; ++i){
            if(nums[i] < prev) ++g;

            group[i] = g;
            ++len[g];
            prev = nums[i];
        }

        ++g;

        int res = *max_element(len, len + g) + (g > 1);

        for(int i = 1; i < N - 1; ++i)
            if(nums[i - 1] <= nums[i + 1] && group[i - 1] != group[i + 1])
                res = max(res, len[group[i - 1]] + len[group[i + 1]]);
        
        return res;
    }
};