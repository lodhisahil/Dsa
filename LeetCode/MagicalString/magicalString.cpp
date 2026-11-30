class Solution {
public:
    int magicalString(int n) {
        if (n <= 3) return 1;
        vector<int> s(n + 2);
        s[0] = 1; s[1] = 2; s[2] = 2;
        int head = 2;
        int tail = 3;
        int num = 1;
        int count = 1;
        while (tail < n) {
            for (int i = 0; i < s[head] && tail < n + 2; i++) {
                s[tail++] = num;
                if (num == 1 && tail <= n) count++;
            }
            num ^= 3;
            head++;
        }
        return count;
    }
};