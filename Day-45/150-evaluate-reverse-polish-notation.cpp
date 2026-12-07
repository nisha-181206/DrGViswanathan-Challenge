class Solution {
public:
    int evalRPN(vector<string>& tokens) {

        int n = tokens.size();
        int st[10000];
        int top = -1;

        for (string& s : tokens) {

            if (s == "+" || s == "-" ||
                s == "*" || s == "/") {

                int b = st[top--];
                int a = st[top--];

                if (s == "+")
                    st[++top] = a + b;
                else if (s == "-")
                    st[++top] = a - b;
                else if (s == "*")
                    st[++top] = a * b;
                else
                    st[++top] = a / b;
            }
            else {
                st[++top] = stoi(s);
            }
        }

        return st[top];
    }
};
