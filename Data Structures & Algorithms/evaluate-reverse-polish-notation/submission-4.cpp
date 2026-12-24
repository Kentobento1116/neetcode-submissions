class Solution {
public:
    int evalRPN(vector<string>& tokens) {
        stack<int> stk;
        for (string s : tokens) {
            if (s == "+" 
                || s == "-"
                || s == "*"
                || s == "/")
            {
                int op2 = stk.top();
                stk.pop();
                int op1 = stk.top();
                stk.pop();
                
                if (s == "+")
                    stk.push(op1 + op2);
                else if (s == "-")
                    stk.push(op1 - op2);
                else if (s == "*")
                    stk.push(op1 * op2);
                else if (s == "/")
                    stk.push(op1 / op2);
            }
            else {
                stk.push(stoi(s));
            }
        }
        return stk.top();
    }
};