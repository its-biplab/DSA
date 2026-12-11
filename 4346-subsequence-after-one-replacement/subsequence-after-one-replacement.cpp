
class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int m = s.size();
        int n = t.size();

        if (m > n) return false;

        vector<int> prefix(m, n);
        vector<int> suffix(m, -1);

        // 1. Match from left to right
        int j = 0;

        for (int i = 0; i < m; i++) {
            while (j < n && s[i] != t[j]) {
                j++;
            }

            if (j < n) {
                prefix[i] = j;
                j++;
            }
        }

        // Already a subsequence
        if (prefix[m - 1] != n) return true;

        // 2. Match from right to left
        j = n - 1;

        for (int i = m - 1; i >= 0; i--) {
            while (j >= 0 && s[i] != t[j]) {
                j--;
            }

            if (j >= 0) {
                suffix[i] = j;
                j--;
            }
        }

        // 3. Try replacing each character of s
        for (int i = 0; i < m; i++) {
            int left = (i == 0) ? -1 : prefix[i - 1];
            int right = (i == m - 1) ? n : suffix[i + 1];

            if (right - left > 1) {
                return true;
            }
        }

        return false;
    }
};

