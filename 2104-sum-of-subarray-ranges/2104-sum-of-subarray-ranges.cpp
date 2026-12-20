class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        long long res = 0;

        for(int i = 0; i < nums.size() - 1; ++i){
            int l = nums[i], s = nums[i];

            for(int j = i + 1; j < nums.size(); ++j){
                l = max(l, nums[j]);
                s = min(s, nums[j]);

                res += l - s;
            }
        }

        return res;
    }
};