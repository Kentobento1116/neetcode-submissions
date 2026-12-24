class Solution {
public:
    bool isValid(string s) {
        if (s.empty())
            return true;

        stack<char> stk;

        unordered_map<char, char> matches = {
            {')', '('},
            {'}', '{'},
            {']', '['}
        };

        for (int i = 0; i < s.size(); ++i) {
            if (s[i] == '(' || s[i] == '{' || s[i] == '[')
                stk.push(s[i]);
            else {
                if (stk.empty() || stk.top() != matches[s[i]])
                    return false;
                else
                    stk.pop();
            }
        }

        return stk.size() == 0;
    }
};
