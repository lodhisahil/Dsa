class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int, int> pos;
        pos.reserve(nums.size() * 2);
        for (int i = 0; i < (int)nums.size(); i++) {
            pos[nums[i]] = i;
        }
        for (auto& op : operations) {
            int from = op[0], to = op[1];
            int idx = pos[from];
            nums[idx] = to;
            pos.erase(from);
            pos[to] = idx;
        }
        return nums;
    }
};