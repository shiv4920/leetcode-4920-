// https://leetcode.com/u/I_Am_Weasel/
class Solution {
public:
    int longestArithmetic(vector<int>& nums) {
        int n = static_cast<int>(nums.size());
        int ans = 3;
        int i = 1;

        while (true) {
            int start = i - 1;
            int d = nums[i] - nums[start];
            ++i;
            while (i < n && nums[i] - nums[i - 1] == d) {
                ++i;
            }

            int cand = i - start + ((start >= 2 && nums[start] - nums[start - 2] == 2 * d) ? 2 : (start > 0 ? 1 : 0));
            if (cand > ans) {
                ans = cand;
            }

            if (i == n) {
                return ans;
            }

            if (i + 1 < n && nums[i + 1] - nums[i - 1] == 2 * d) {
                int j = i + 2;
                while (j < n && nums[j] - nums[j - 1] == d) {
                    ++j;
                }
                cand = j - start;
            } else {
                cand = i - start + 1;
            }
            if (cand > ans) {
                ans = cand;
            }
        }
    }
};