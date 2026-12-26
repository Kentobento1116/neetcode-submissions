class Solution {
public:
    vector<int> dailyTemperatures(vector<int>& temperatures) {
        stack<pair<int, int>> stk;
        vector<int> res(temperatures.size(), 0);

        for (int i = 0; i < temperatures.size(); ++i) {
            int curr = temperatures[i];
            while (!stk.empty() && curr > stk.top().first) {
                pair<int, int> top_pair = stk.top();
                stk.pop();
                res[top_pair.second] = i - top_pair.second;
            }
            stk.push({temperatures[i], i});
        }
        return res;
    }
};
