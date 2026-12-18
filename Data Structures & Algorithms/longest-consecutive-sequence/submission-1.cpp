class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        if (nums.size() == 0)
            return 0;

        set<int> ordered;
        for (int num : nums) {
            ordered.insert(num);
        }

        int count = 1;
        vector<int> counts;
        for (auto it = ordered.begin(); it != ordered.end(); ++it) {
            auto next_it = next(it);
            if (next_it != ordered.end() && *it + 1 == *next_it)
                ++count;
            else {
                counts.push_back(count);
                count = 1;
            }
        }
        return *max_element(counts.begin(), counts.end());
    }
};
