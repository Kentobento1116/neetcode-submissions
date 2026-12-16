class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        vector<int> res;
        unordered_map<int, int> value_index;
        int len = nums.size();
        for (int i = 0; i < len; ++i) {
            int difference = target - nums[i];
            if (value_index.contains(difference)) {
                return {value_index[difference], i};
            }
            value_index[nums[i]] = i;
        }
        return {};
    }
};
