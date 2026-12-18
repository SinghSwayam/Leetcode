class Solution {
public:
    long long minimumCost(vector<int>& nums, vector<int>& cost, int k) {
        int n = nums.size();

        vector<long long> s(n + 1, 0);
        vector<long long> c(n + 1, 0);

        for (int i=0; i<n; i++) {
            s[i+1] = s[i] + nums[i];
            c[i+1] = c[i] + cost[i];
        }

        vector<long long> dp(n + 1, LLONG_MAX);
        dp[0] = 0;

        for (int i=1; i<=n; i++) {
            for (int j=0; j<i; j++) {
                long long currentCost = dp[j] + s[i] * (c[i] - c[j]) + 1LL * k * (c[n] - c[j]);

                dp[i] = min(dp[i], currentCost);
            }
        }

        return dp[n];
    }
};