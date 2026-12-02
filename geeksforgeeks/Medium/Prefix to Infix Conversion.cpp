
class Solution {
  public:

    string preToInfix(string pre_exp) {

        stack<string> st;

        // Traverse from right to left
        for (int i = pre_exp.length() - 1; i >= 0; i--) {

            char ch = pre_exp[i];

            // If operand
            if (isalnum(ch)) {
                st.push(string(1, ch));
            }

            // If operator
            else {

                string op1 = st.top();
                st.pop();

                string op2 = st.top();
                st.pop();

                string temp = "(" + op1 + ch + op2 + ")";

                st.push(temp);
            }
        }

        return st.top();
    }
};
