class Solution {
public:
    long long minimumCost(vector<int>& nums, vector<int>& cost, int k) {
        int N = nums.size();

        int psnums[1'001];
        psnums[0] = 0;
        for(int i = 1; i <= N; ++i) psnums[i] = psnums[i - 1] + nums[i - 1];

        int pscost[1'002];
        pscost[N + 1] = 0;
        for(int i = N; i >= 1; --i) pscost[i] = pscost[i + 1] + cost[i - 1];

        long long INF = 2'000'000'000'000LL;

        long long dp[1'002];
        fill(dp + 1, dp + N + 1, INF);
        dp[N + 1] = 0LL;

        for(int r = N; r >= 1; --r)
            for(int l = r; l >= 1; --l)
                dp[l] = min(dp[l], 1LL * (psnums[r] - psnums[l - 1]) * pscost[l] + dp[r + 1] + 1LL * k * pscost[l]);

        for(int i = 1; i <= N; ++i) cout << dp[i] << ' ';

        return dp[1];
    }
};