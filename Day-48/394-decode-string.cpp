class Solution {
public:
    string decodeString(string s) {
        stack<pair<int, string>> st;

        string curr = "";
        int num = 0;

        for (char ch : s) {

            if (isdigit(ch)) {
                num = num * 10 + (ch - '0');
            }
            else if (ch == '[') {
                st.push({num, curr});

                num = 0;
                curr = "";
            }
            else if (ch == ']') {
                auto [k, prev] = st.top();
                st.pop();

                string temp = "";

                while (k--) {
                    temp += curr;
                }

                curr = prev + temp;
            }
            else {
                curr += ch;
            }
        }

        return curr;
    }
};
