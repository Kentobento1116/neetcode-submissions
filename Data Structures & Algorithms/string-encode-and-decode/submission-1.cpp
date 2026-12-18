class Solution {
public:

    string encode(vector<string>& strs) {
        string res;
        for (string s : strs) {
            res += to_string(s.size()) + '#' + s;
        }
        return res;
    }

    vector<string> decode(string s) {
        vector<string> res;
        for (int i = 0; i < s.size(); ) {
            int j = i;
            for ( ; s[j] != '#'; ++j) {}
            int length = stoi(s.substr(i, j-i));
            res.push_back(s.substr(j+1, length));
            i = 1 + j + length;
        }
        return res;
    }
};
