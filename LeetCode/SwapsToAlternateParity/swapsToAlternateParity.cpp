class Solution {
public:
    long long minSwaps(vector<int>& nums) {
        int n = nums.size();
        vector<int> evenPos;
        for (int i = 0; i < n; i++) {
            if (nums[i] % 2 == 0) evenPos.push_back(i);
        }
        int E = evenPos.size(), O = n - E;
        if (abs(E - O) > 1) return -1;
        auto cost = [&](int start) -> long long {
            long long c = 0;
            for (int t = 0; t < E; t++) {
                c += llabs((long long)evenPos[t] - (2LL * t + start));
            }
            return c;
        };
        long long ans = LLONG_MAX;
        if (E >= O) ans = min(ans, cost(0)); // even-first
        if (O >= E) ans = min(ans, cost(1)); // odd-first
        return ans;
    }
};