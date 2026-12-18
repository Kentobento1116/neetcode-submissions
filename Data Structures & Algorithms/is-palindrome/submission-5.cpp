class Solution {
public:
    bool isPalindrome(string s) {
        erase_if(s, [](char c){ return !isalnum(c); });
        transform(s.begin(), s.end(), s.begin(), [](char c){ return tolower(c); });

        int p1 = 0;
        int p2 = s.size() - 1;

        for (; p1 < p2; ++p1, --p2) {
            if (s[p1] != s[p2])
                return false;
        }
        return true;
    }
};
