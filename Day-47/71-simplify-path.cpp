class Solution {
public:
    string simplifyPath(string path) {

        vector<string> st;
        int n = path.size();
        int i = 0;

        while (i < n) {

            while (i < n && path[i] == '/')
                i++;

            string dir;

            while (i < n && path[i] != '/') {
                dir += path[i];
                i++;
            }

            if (dir.empty() || dir == ".")
                continue;

            if (dir == "..") {
                if (!st.empty())
                    st.pop_back();
            }
            else {
                st.push_back(dir);
            }
        }

        string ans;

        for (string &dir : st)
            ans += "/" + dir;

        return ans.empty() ? "/" : ans;
    }
};



