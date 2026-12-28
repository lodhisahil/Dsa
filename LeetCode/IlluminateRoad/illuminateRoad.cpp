class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();
        vector<int> diff(n + 1, 0);
        for (int i = 0; i < n; i++) {
            if (lights[i] > 0) {
                int l = max(0, i - lights[i]);
                int r = min(n - 1, i + lights[i]);
                diff[l]++;
                diff[r + 1]--;
            }
        }
        vector<int> cover(n, 0);
        int active = 0;
        for (int i = 0; i < n; i++) {
            active += diff[i];
            cover[i] = active;
        }
        int ans = 0;
        for (int i = 0; i < n; ) {
            if (cover[i] == 0) {
                ans++;
                i += 3;
            } else {
                i++;
            }
        }
        return ans;
    }
};