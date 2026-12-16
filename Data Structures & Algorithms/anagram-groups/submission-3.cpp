class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string, vector<string>> str_vec;
        for (const auto& s : strs) {
            vector<int> count(26);
            for (char c : s) {;
                ++count[c - 'a'];
            }
            string key = to_string(count[0]);
            for (int i = 1; i < 26; ++i) {
                key += '#' + to_string(count[i]);
            }
            str_vec[key].push_back(s);
        }
        vector<vector<string>> res;
        for (const auto& pair : str_vec) {
            res.push_back(pair.second);
        }
        return res;
    }
};
