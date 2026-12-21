class Solution {
    string a, b;
    bool visited[41][41][2000] = {};
    bool dfs(int i, int j, int diff) {
        int n = a.size(), m = b.size();
        if (i == n && j == m) return diff == 0;
        bool &seen = visited[i][j][diff + 1000];
        if (seen) return false;
        seen = true;
        for (int k = i, num = 0; k < n && isdigit(a[k]); k++) {
            num = num * 10 + (a[k] - '0');
            if (dfs(k + 1, j, diff + num)) return true;
        }
        for (int k = j, num = 0; k < m && isdigit(b[k]); k++) {
            num = num * 10 + (b[k] - '0');
            if (dfs(i, k + 1, diff - num)) return true;
        }
        if (diff > 0) {
            if (j < m && isalpha(b[j])) return dfs(i, j + 1, diff - 1);
        } else if (diff < 0) {
            if (i < n && isalpha(a[i])) return dfs(i + 1, j, diff + 1);
        } else {
            if (i < n && j < m && isalpha(a[i]) && a[i] == b[j])
                return dfs(i + 1, j + 1, 0);
        }
        return false;
    }

public:
    bool possiblyEquals(string s1, string s2) {
        a = s1;
        b = s2;
        memset(visited, 0, sizeof(visited));
        return dfs(0, 0, 0);
    }
};