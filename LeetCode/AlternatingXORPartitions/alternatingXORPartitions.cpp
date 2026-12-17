class Solution {
public:
    int alternatingXOR(vector<int>& nums, int target1, int target2) {
        const int MOD = 1e9 + 7;
        int n = nums.size();
        unordered_map<int, long long> sum1, sum2;
        sum2[0] = 1;
        int pre = 0;
        long long dp1 = 0, dp2 = 0;
        for (int i = 0; i < n; i++) {
            pre ^= nums[i];
            auto it2 = sum2.find(pre ^ target1);
            dp1 = (it2 == sum2.end()) ? 0 : it2->second;
            auto it1 = sum1.find(pre ^ target2);
            dp2 = (it1 == sum1.end()) ? 0 : it1->second;
            sum1[pre] = (sum1[pre] + dp1) % MOD;
            sum2[pre] = (sum2[pre] + dp2) % MOD;
        }
        return (dp1 + dp2) % MOD;
    }
};