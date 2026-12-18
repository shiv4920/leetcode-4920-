class Solution {
    struct Line {
        long long slope;
        long long intercept;

        long long evaluate(long long x) const {
            return slope * x + intercept;
        }
    };

public:
    long long minimumCost(std::vector<int>& nums, std::vector<int>& cost, int k) {
        const int n = static_cast<int>(nums.size());
        long long totalCost = 0;
        for (int value : cost) {
            totalCost += value;
        }

        std::vector<Line> hull(n + 1);
        int head = 0;
        int tail = 1;
        hull[0] = {0, 0};

        long long numsPrefix = 0;
        long long costPrefix = 0;
        long long dp = 0;

        for (int i = 0; i < n; ++i) {
            numsPrefix += nums[i];
            costPrefix += cost[i];

            while (tail - head >= 2 &&
                   hull[head + 1].evaluate(numsPrefix) <=
                       hull[head].evaluate(numsPrefix)) {
                ++head;
            }

            dp = numsPrefix * costPrefix + k * totalCost +
                 hull[head].evaluate(numsPrefix);

            Line next{-costPrefix, dp - k * costPrefix};

            while (tail - head >= 2) {
                const Line& a = hull[tail - 2];
                const Line& b = hull[tail - 1];

                if ((b.intercept - a.intercept) * (b.slope - next.slope) <
                    (next.intercept - b.intercept) * (a.slope - b.slope)) {
                    break;
                }
                --tail;
            }

            hull[tail++] = next;
        }

        return dp;
    }
};