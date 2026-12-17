class Solution {
public:
    int findShortestSubArray(vector<int>& nums) {
        const int MAXV = 50000;
        vector<int> cnt(MAXV, 0), first(MAXV, -1), last(MAXV, -1);
        int degree = 0;
        for (int i = 0; i < (int)nums.size(); i++) {
            int x = nums[i];
            if (first[x] == -1) first[x] = i;
            last[x] = i;
            degree = max(degree, ++cnt[x]);
        }
        int ans = nums.size();
        for (int x = 0; x < MAXV; x++) {
            if (cnt[x] == degree)
                ans = min(ans, last[x] - first[x] + 1);
        }
        return ans;
    }
};