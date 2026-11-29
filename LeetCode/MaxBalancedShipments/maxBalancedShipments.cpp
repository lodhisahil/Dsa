class Solution {
public:
    int maxBalancedShipments(vector<int>& weight) {
        int n = weight.size();
        int count = 0;
        int mx = 0;
        for (int i = 0; i < n; i++) {
            mx = max(mx, weight[i]);
            if (weight[i] < mx) {
                count++;
                mx = 0;
            }
        }
        return count;
    }
};