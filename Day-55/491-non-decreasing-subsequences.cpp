class Solution {
public:
    vector<vector<int>> ans;
    vector<int> temp;

    void solve(int start, vector<int>& nums) {

        if (temp.size() >= 2) {
            ans.push_back(temp);
        }

        bool used[201] = {};

        for (int i = start; i < nums.size(); i++) {

            int index = nums[i] + 100;

            if (used[index])
                continue;

            if (!temp.empty() && nums[i] < temp.back())
                continue;

            used[index] = true;

            temp.push_back(nums[i]);

            solve(i + 1, nums);

            temp.pop_back();
        }
    }

    vector<vector<int>> findSubsequences(vector<int>& nums) {

        ans.clear();
        temp.clear();

        if (nums.size() < 2)
            return ans;

        solve(0, nums);

        return ans;
    }
};
