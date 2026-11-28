class Solution {
public:
    int maximumSaleItems(vector<vector<int>>& items, int budget) {
        int n = items.size();

        vector<int> freq(n + 1, 0);

        // Count frequency of each factor
        for (auto &item : items) {
            freq[item[0]]++;
        }

        // Count items whose factors are divisible by each factor
        vector<int> divisible(n + 1, 0);

        for (int i = 1; i <= n; i++) {
            for (int j = i; j <= n; j += i) {
                divisible[i] += freq[j];
            }
        }

        // Minimum price for buying normal copies
        int minPrice = INT_MAX;

        for (auto &item : items) {
            minPrice = min(minPrice, item[1]);
        }

        // Sort items by price
        sort(items.begin(), items.end(),
             [](const vector<int>& a, const vector<int>& b) {
                 return a[1] < b[1];
             });

        long long remainingBudget = budget;
        long long doubleCopies = 0;

        // Buy copies that give one additional free item
        for (auto &item : items) {
            int factor = item[0];
            int price = item[1];

            // Each item can give free copies to all eligible
            // item types except itself
            long long capacity = divisible[factor] - 1;

            // Double benefit is worthwhile only when price < 2 * minPrice
            if (price >= 2LL * minPrice) {
                break;
            }

            long long canBuy = min(
                capacity,
                remainingBudget / price
            );

            doubleCopies += canBuy;
            remainingBudget -= canBuy * price;

            if (canBuy < capacity) {
                break;
            }
        }

        // Spend remaining budget on normal copies
        long long normalCopies = remainingBudget / minPrice;

        return 2LL * doubleCopies + normalCopies;
    }
};