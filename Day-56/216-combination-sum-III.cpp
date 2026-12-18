class Solution {
public:
    vector<vector<int>> ans;
    vector<int> path;

    void dfs(int start, int k, int target) {
        if (k == 0) {
            if (target == 0)
                ans.push_back(path);
            return;
        }

        if (10 - start < k)
            return;

        int minSum = k * (2 * start + k - 1) / 2;
        int maxSum = k * (19 - k) / 2;

        if (target < minSum || target > maxSum)
            return;

        int remaining = k - 1;
        int nextMax = remaining * (19 - remaining) / 2;

        for (int i = max(start, target - nextMax);
             i <= 10 - remaining; i++) {

            int nextTarget = target - i;

            int nextMin = remaining * (2 * i + remaining + 1) / 2;

            if (nextTarget < nextMin)
                break;

            if (nextTarget > nextMax)
                continue;

            path.push_back(i);

            dfs(i + 1, remaining, nextTarget);

            path.pop_back();
        }
    }

    vector<vector<int>> combinationSum3(int k, int n) {
        ans.clear();
        path.clear();

        dfs(1, k, n);

        return ans;
    }
};
