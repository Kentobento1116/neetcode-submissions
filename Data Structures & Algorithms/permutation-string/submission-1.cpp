class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        int p1 = 0;
        int p2 = s1.size() - 1;

        unordered_map<char, int> p1_count;
        for (char c : s1)
            ++p1_count[c];

        while (p2 < s2.size()) {
            unordered_map<char, int> p2_count;
            for (char c : s2.substr(p1, s1.size()))
                ++p2_count[c];
            
            if (p1_count == p2_count)
                return true;
            
            ++p1;
            ++p2;
        }

        return false;
    }
};
