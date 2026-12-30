class Solution {
public:
    int characterReplacement(string s, int k) {
        unordered_map<char, int> count;
        int l = 0;
        int res = 0;

        for (int r = 0; r < s.size(); ++r) {
            ++count[s[r]];

            auto max_it = max_element(count.begin(), count.end(), [](const auto& a, const auto& b){
                return a.second < b.second;
            });

            if ((r-l+1) - (*max_it).second > k) {
                --count[s[l]];
                ++l;
            }

            res = max(res, r-l+1);
        }

        return res;
    }
};
