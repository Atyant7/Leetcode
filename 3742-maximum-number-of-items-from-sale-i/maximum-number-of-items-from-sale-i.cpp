
class Solution {
public:
    vector<vector<int>> dp;

    int solve(int i, int budget, vector<vector<int>>& items,
              vector<int>& val, int minPrice) {

        if (i == items.size()) {
            return budget / minPrice;
        }

        if (dp[i][budget] != -1) {
            return dp[i][budget];
        }

        // Skip
        int skip = solve(i + 1, budget, items, val, minPrice);

        // Take
        int take = 0;

        if (items[i][1] <= budget) {
            take = val[i] + solve(i + 1,
                                  budget - items[i][1],
                                  items, val, minPrice);
        }

        return dp[i][budget] = max(take, skip);
    }

    int maximumSaleItems(vector<vector<int>>& items, int budget) {

        int n = items.size();
        int minPrice = INT_MAX;

        vector<int> val(n, 0);

        for (int i = 0; i < n; i++) {
            minPrice = min(minPrice, items[i][1]);
        }

        for (int i = 0; i < n; i++) {
            for (int j = 0; j < n; j++) {
                if (items[j][0] % items[i][0] == 0) {
                    val[i]++;
                }
            }
        }

        dp.assign(n, vector<int>(budget + 1, -1));

        return solve(0, budget, items, val, minPrice);
    }
};
