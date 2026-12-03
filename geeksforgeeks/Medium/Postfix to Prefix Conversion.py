
class Solution {
  public:

    string postToPre(string post_exp) {

        stack<string> st;

        // Traverse left to right
        for (char ch : post_exp) {

            // Operand
            if (isalnum(ch)) {
                st.push(string(1, ch));
            }

            // Operator
            else {

                string op2 = st.top();
                st.pop();

                string op1 = st.top();
                st.pop();

                string temp = ch + op1 + op2;

                st.push(temp);
            }
        }

        return st.top();
    }
};
