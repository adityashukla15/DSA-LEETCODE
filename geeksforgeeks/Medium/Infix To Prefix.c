
class Solution {
  public:

    int priority(char ch) {
        if (ch == '^') return 3;
        if (ch == '*' || ch == '/') return 2;
        if (ch == '+' || ch == '-') return 1;
        return -1;
    }

    string infixToPrefix(string &s) {

        // Step 1: Reverse expression
        reverse(s.begin(), s.end());

        // Step 2: Swap brackets
        for (int i = 0; i < s.length(); i++) {
            if (s[i] == '(') {
                s[i] = ')';
            }
            else if (s[i] == ')') {
                s[i] = '(';
            }
        }

        stack<char> st;
        string ans = "";

        // Step 3: Convert to postfix
        for (char ch : s) {

            if (isalnum(ch)) {
                ans += ch;
            }

            else if (ch == '(') {
                st.push(ch);
            }

            else if (ch == ')') {

                while (!st.empty() && st.top() != '(') {
                    ans += st.top();
                    st.pop();
                }

                if (!st.empty()) {
                    st.pop();
                }
            }

            else {

                while (!st.empty() && st.top() != '(' &&
                       (priority(st.top()) > priority(ch) ||
                       (priority(st.top()) == priority(ch) && ch == '^'))) {

                    ans += st.top();
                    st.pop();
                }

                st.push(ch);
            }
        }

        // Step 4: Pop remaining operators
        while (!st.empty()) {
            ans += st.top();
            st.pop();
        }

        // Step 5: Reverse postfix to get prefix
        reverse(ans.begin(), ans.end());

        return ans;
    }
};
