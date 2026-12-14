class Solution {
public:
    vector<vector<int>> ans;

    void solve(int start, int n, int k, int idx,
               vector<int>& curr) {

        if (idx == k) {
            ans.push_back(curr);
            return;
        }

        int remaining = k - idx;

        for (int i = start; i <= n - remaining + 1; i++) {

            curr[idx] = i;

            solve(i + 1, n, k, idx + 1, curr);
        }
    }

    vector<vector<int>> combine(int n, int k) {

        vector<int> curr(k);

        solve(1, n, k, 0, curr);

        return ans;
    }
};
