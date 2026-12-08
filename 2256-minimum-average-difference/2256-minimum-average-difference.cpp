class Solution {
public:
    long long sum[100'001] = { 0, };

    int avg_diff(int i, int n){
        if(i != n - 1) return abs((sum[i + 1] / (i + 1)) - ((sum[n] - sum[i + 1]) / (n - i - 1)));
        else return sum[n] / n;
    }

    int minimumAverageDifference(vector<int>& nums) {
        for(int i = 0; i < nums.size(); ++i) sum[i + 1] = sum[i] + nums[i];

        int res = 0;

        for(int i = 1; i < nums.size(); ++i)
            if(avg_diff(i, nums.size()) < avg_diff(res, nums.size())) res = i;

        return res;
    }
};