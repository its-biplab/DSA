
class Solution {
public:
    int n, m;
    vector<vector<unordered_map<int, bool>>> dp;

    bool solve(string& s1, string& s2, int i, int j, int diff) {
        if (i == n && j == m) {
            return diff == 0;
        }

        if (dp[i][j].count(diff)) {
            return dp[i][j][diff];
        }

        bool ans = false;

        // Case 1: Current character in s1 is a digit
        if (i < n && isdigit(s1[i])) {
            int num = 0;

            for (int k = i; k < n && k < i + 3 && isdigit(s1[k]); k++) {
                num = num * 10 + (s1[k] - '0');

                if (solve(s1, s2, k + 1, j, diff + num)) {
                    ans = true;
                    break;
                }
            }
        }

        // Case 2: Current character in s2 is a digit
        else if (j < m && isdigit(s2[j])) {
            int num = 0;

            for (int k = j; k < m && k < j + 3 && isdigit(s2[k]); k++) {
                num = num * 10 + (s2[k] - '0');

                if (solve(s1, s2, i, k + 1, diff - num)) {
                    ans = true;
                    break;
                }
            }
        }

        // Case 3: s1 has extra wildcard characters
        else if (diff > 0) {
            if (j < m) {
                ans = solve(s1, s2, i, j + 1, diff - 1);
            }
        }

        // Case 4: s2 has extra wildcard characters
        else if (diff < 0) {
            if (i < n) {
                ans = solve(s1, s2, i + 1, j, diff + 1);
            }
        }

        // Case 5: Both current characters must match
        else {
            if (i < n && j < m && s1[i] == s2[j]) {
                ans = solve(s1, s2, i + 1, j + 1, 0);
            }
        }

        return dp[i][j][diff] = ans;
    }

    bool possiblyEquals(string s1, string s2) {
        n = s1.size();
        m = s2.size();

        dp.resize(n + 1, vector<unordered_map<int, bool>>(m + 1));

        return solve(s1, s2, 0, 0, 0);
    }
};
