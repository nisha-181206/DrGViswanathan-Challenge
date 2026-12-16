class Solution {
public:
    vector<string> ans;

    void dfs(string& s, int idx, int count,
             string& path) {

        if (count == 4) {
            if (idx == s.size())
                ans.push_back(path);
            return;
        }

        int remainingParts = 4 - count;
        int remainingDigits = s.size() - idx;

        if (remainingDigits < remainingParts ||
            remainingDigits > 3 * remainingParts)
            return;

        int num = 0;
        int oldSize = path.size();

        for (int i = idx; i < s.size() && i < idx + 3; i++) {

            if (i > idx && s[idx] == '0')
                break;

            num = num * 10 + (s[i] - '0');

            if (num > 255)
                break;

            if (count > 0)
                path.push_back('.');

            path.append(s, idx, i - idx + 1);

            dfs(s, i + 1, count + 1, path);

            path.resize(oldSize);
        }
    }

    vector<string> restoreIpAddresses(string s) {
        ans.clear();

        if (s.size() < 4 || s.size() > 12)
            return ans;

        string path;

        dfs(s, 0, 0, path);

        return ans;
    }
};
