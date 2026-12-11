
class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int n = s.length();
        int m = t.length();

        if (n > m) return false;

        vector<int> left(n + 1, m + 1);
        vector<int> right(n + 1, -1);

        left[0] = 0;

        // Match prefix
        for (int i = 0; i < n; i++) {
            for (int j = left[i]; j < m; j++) {
                if (s[i] == t[j]) {
                    left[i + 1] = j + 1;
                    break;
                }
            }
        }

        // Match suffix
        right[n] = m;

        for (int i = n - 1; i >= 0; i--) {
            for (int j = right[i + 1] - 1; j >= 0; j--) {
                if (s[i] == t[j]) {
                    right[i] = j;
                    break;
                }
            }
        }

        // Check if no replacement is needed
        if (left[n] <= m) return true;

        // Try replacing each possible character
        for (int i = 0; i < n; i++) {
            if (left[i] < right[i + 1]) {
                return true;
            }
        }

        return false;
    }
};
