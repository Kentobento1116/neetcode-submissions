class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        map<int, int> num_count;
        for (int num : nums) {
            ++num_count[num];
            if (num_count[num] > 1)
                return true;
        }
        return false;
    }
};