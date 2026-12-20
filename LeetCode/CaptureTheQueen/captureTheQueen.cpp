class Solution {
private:
    bool between(int x, int l, int r) {
        return min(l, r) < x && x < max(l, r);
    }
public:
    int minMovesToCaptureTheQueen(int a, int b, int c, int d, int e, int f) {
        if (a == e && !(c == a && between(d, b, f))) return 1;
        if (b == f && !(d == b && between(c, a, e))) return 1;
        if (abs(c - e) == abs(d - f)) {
            bool blocked = between(a, c, e) && between(b, d, f) && abs(a - c) == abs(b - d);
            if (!blocked) return 1;
        }
        return 2;
    }
};