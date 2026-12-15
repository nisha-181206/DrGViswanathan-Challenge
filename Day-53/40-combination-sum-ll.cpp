class Solution {
public:
    static constexpr int MAX_TARGET = 30;

    vector<vector<int>> ans;
    vector<int> path;
    vector<bitset<MAX_TARGET + 1>> canMake;

    void solve(vector<int>& candidates, int start, int remaining) {

        if (remaining == 0) {
            ans.push_back(path);
            return;
        }

        for (int i = start; i < candidates.size(); i++) {

            if (i > start && candidates[i] == candidates[i - 1])
                continue;

            int val = candidates[i];

            if (val > remaining)
                break;

            if (!canMake[i + 1].test(remaining - val))
                continue;

            path.push_back(val);

            solve(candidates, i + 1, remaining - val);

            path.pop_back();
        }
    }

    vector<vector<int>> combinationSum2(
        vector<int>& candidates, int target) {

        if (candidates.empty() || target <= 0)
            return {};

        sort(candidates.begin(), candidates.end());

        int n = candidates.size();

        canMake.resize(n + 1);

        canMake[n].set(0);

        for (int i = n - 1; i >= 0; i--) {
            canMake[i] = canMake[i + 1];

            if (candidates[i] <= MAX_TARGET) {
                canMake[i] |= (canMake[i + 1] << candidates[i]);
            }
        }

        if (!canMake[0].test(target))
            return {};

        solve(candidates, 0, target);

        return ans;
    }
};
