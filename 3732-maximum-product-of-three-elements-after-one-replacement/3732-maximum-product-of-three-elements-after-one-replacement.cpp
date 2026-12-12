class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        partial_sort(nums.begin(), nums.begin() + 2, nums.end(), [](int a, int b){
            return abs(a) > abs(b);
        });

        return abs(100'000LL * nums[0] * nums[1]);
    }
};