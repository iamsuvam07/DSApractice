class Solution {
public:
    long long minimumCost(vector<int>& nums, vector<int>& cost, int k) {
        
int n = nums.size();

vector<long long> prefixNums(n + 1, 0);
vector<long long> prefixCost(n + 1, 0);

for (int i = 0; i < n; i++) {
    prefixNums[i + 1] = prefixNums[i] + nums[i];
    prefixCost[i + 1] = prefixCost[i] + cost[i];
}


vector<long long> dp(n + 1, LLONG_MAX);

dp[n] = 0;

for (int i = n - 1; i >= 0; i--) {
    for (int j = i; j < n; j++) {
        long long sumCost = prefixCost[j + 1] - prefixCost[i];

        long long current = prefixNums[j + 1] * sumCost + 1LL * k * (prefixCost[n] - prefixCost[i])
        + dp[j + 1];

        dp[i] = min(dp[i], current);



    }
}
return dp[0];



    }
};