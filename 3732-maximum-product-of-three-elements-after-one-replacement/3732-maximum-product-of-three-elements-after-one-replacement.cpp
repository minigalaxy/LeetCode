class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        for(int i = 0; i < nums.size(); ++i) nums[i] = abs(nums[i]);

        sort(nums.begin(), nums.end(), greater<int>());

        return 100'000LL * nums[0] * nums[1];
    }
};