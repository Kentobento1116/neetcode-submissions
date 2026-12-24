class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        sort(nums.begin(), nums.end());
        set<vector<int>> res_set;
        vector<vector<int>> res;

        for (int i = 0; i < nums.size(); ++i) {
            int j = i + 1;
            int k = nums.size() - 1;

            while (j < k) {
                if (nums[i] + nums[j] + nums[k] == 0)
                    res_set.insert(vector<int>{nums[i], nums[j], nums[k]});

                if (nums[i] + nums[j] + nums[k] > 0)
                    --k;
                else
                    ++j;
            }
        }

        for (auto e : res_set)
            res.push_back(e);
        
        return res;
    }
};
