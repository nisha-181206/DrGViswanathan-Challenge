class Solution {
public:
    vector<vector<int>> ans;
    vector<int> ds;

    void solve(int index, vector<int>& candidates, int target) {
        if (target == 0) {
            ans.push_back(ds);
            return;
        }

        for (int i = index; i < candidates.size(); i++) {

            if (candidates[i] > target)
                break;

            ds.push_back(candidates[i]);

            solve(i, candidates, target - candidates[i]);

            ds.pop_back();
        }
    }

    vector<vector<int>> combinationSum(vector<int>& candidates, int target) {
        sort(candidates.begin(), candidates.end());

        solve(0, candidates, target);

        return ans;
    }
};
