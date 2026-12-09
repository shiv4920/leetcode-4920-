
class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        int n = s.length();
        int m = sub.length();

        vector<vector<bool>> mp(128, vector<bool>(128, false));

        for (auto &x : mappings) {
            mp[x[0]][x[1]] = true;
        }

        for (int i = 0; i <= n - m; i++) {
            bool flag = true;

            for (int j = 0; j < m; j++) {
                if (s[i + j] != sub[j] && !mp[sub[j]][s[i + j]]) {
                    flag = false;
                    break;
                }
            }

            if (flag)
                return true;
        }

        return false;
    }
};
