class Solution {
public:
    int minStoneSum(vector<int>& piles, int k) {
        priority_queue<int> pq(piles.begin(), piles.end());
        long long sum = accumulate(piles.begin(), piles.end(), 0LL);
        while (k-- > 0 && !pq.empty()) {
            int x = pq.top();
            pq.pop();
            sum -= x / 2;
            pq.push(x - x / 2);
        }
        return (int)sum;
    }
};