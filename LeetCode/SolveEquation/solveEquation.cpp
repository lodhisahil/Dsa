class Solution {
    pair<int, int> parse(const string& s) {
        int coef = 0, cons = 0;
        int n = s.size();
        int i = 0;
        int sign = 1;
        while (i < n) {
            if (s[i] == '+') {
                sign = 1;
                i++;
            } else if (s[i] == '-') {
                sign = -1;
                i++;
            } else {
                int num = 0;
                bool hasDigit = false;
                while (i < n && isdigit(s[i])) {
                    num = num * 10 + (s[i] - '0');
                    hasDigit = true;
                    i++;
                }
                if (i < n && s[i] == 'x') {
                    coef += sign * (hasDigit ? num : 1);
                    i++;
                } else {
                    cons += sign * num;
                }
                sign = 1;
            }
        }
        return {coef, cons};
    }
public:
    string solveEquation(string equation) {
        int eq = equation.find('=');
        auto [a1, b1] = parse(equation.substr(0, eq));
        auto [a2, b2] = parse(equation.substr(eq + 1));
        int a = a1 - a2;
        int b = b2 - b1;
        if (a == 0) {
            return b == 0 ? "Infinite solutions" : "No solution";
        }
        return "x=" + to_string(b / a);
    }
};