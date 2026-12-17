class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int, int> num_freq;
        for (int num : nums) {
            ++num_freq[num];
        }
        vector<vector<int>> frequency(nums.size() + 1);
        for (const auto& [num, freq] : num_freq) {
            frequency[freq].push_back(num);
        }

        vector<int> res;
        for (int i = frequency.size() - 1; i > 0; --i) {
            for (int n : frequency[i]) {
                res.push_back(n);
                if (res.size() == k) {
                    return res;
                }
            }
        }
        return res;
    }
};
