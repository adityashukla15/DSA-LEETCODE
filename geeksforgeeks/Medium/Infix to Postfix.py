class Solution {
  public:
    int priority(char c) {
      if (c == '^')
        return 3;
      else if (c == '*' || c == '/' || c == '%')
        return 2;
      else if (c == '+' || c == '-')
        return 1;

      return -1;
    }

    string infixToPostfix(string s) {

      stack<char> st;
      string ans = "";

      for (int i = 0; i < s.length(); i++) {

        char c = s[i];

        // If operand
        if (isalnum(c)) {
          ans += c;
        }

        // If opening bracket
        else if (c == '(') {
          st.push(c);
        }

        // If closing bracket
        else if (c == ')') {

          while (!st.empty() && st.top() != '(') {
            ans += st.top();
            st.pop();
          }

          if (!st.empty()) {
            st.pop();
          }
        }

        // If operator
        else {

          while (!st.empty() && st.top() != '(' &&
                 (priority(st.top()) > priority(c) ||
                  (priority(st.top()) == priority(c) && c != '^'))) {

            ans += st.top();
            st.pop();
          }

          st.push(c);
        }
      }

      // Pop remaining operators
      while (!st.empty()) {
        ans += st.top();
        st.pop();
      }

      return ans;
    }
};
