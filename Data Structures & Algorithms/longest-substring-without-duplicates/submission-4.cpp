class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        if (s.size() <= 1)
            return s.size();
        
        set<char> uniques;
        int max_size = 0;
        int p1 = 0;
        for (int p2 = 0; p2 < s.size(); ) {
            while (uniques.contains(s[p2])) {
                uniques.erase(s[p1]);
                ++p1;
            }

            uniques.insert(s[p2]);
            ++p2;
            if (uniques.size() > max_size)
                max_size = uniques.size();
        }

        return max_size;
    }
};
