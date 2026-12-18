class Solution {
public:
    int resilientSubarray(vector<int>& nums, int k) {
        int n = nums.size();
        int ans = 1;
        for (int i = 0; i < n; i++) {
            long long r = nums[i] % k;
            for (int j = i; j < n && nums[j] % k == r; j++) {
                long long len = j - i + 1;
                if (((len - 1) * r) % k == 0) {
                    ans = max(ans, (int)len);
                }
            }
        }
        return ans;
    }
};