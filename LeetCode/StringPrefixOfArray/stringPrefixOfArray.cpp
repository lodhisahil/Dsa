class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int n = s.length();
        int it = 0;
        for (int i = 0; i < words.size(); i++) {
            for (int j = 0; j < words[i].size(); j++) {
                if (it >= n || words[i][j] != s[it]) {
                    return false;
                }
                it++;
            }
            if (it == n) {
                return true;
            }
        }
        return false;
    }
};