class Solution {
public:
    void dfs(vector<int>& candidates, int t, int i,
             vector<vector<int>>& ans, vector<int>& v) {

        if (t == 0) {
            ans.push_back(v);
            return;
        }

        if (i >= candidates.size()) return;

        for (int j = i; j < candidates.size(); j++) {

            if (j > i && candidates[j] == candidates[j - 1])
                continue;

            if (candidates[j] > t)
                break;

            v.push_back(candidates[j]);

            dfs(candidates, t - candidates[j], j + 1, ans, v);

            v.pop_back();
        }
    }

    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {

        sort(candidates.begin(), candidates.end());

        vector<vector<int>> ans;
        vector<int> v;

        dfs(candidates, target, 0, ans, v);

        return ans;
    }
};