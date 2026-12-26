class Solution {
public:
    int carFleet(int target, vector<int>& position, vector<int>& speed) {
        int n = position.size();
        vector<pair<int, int>> pos_speed(n);
        stack<double> times;

        for (int i = 0; i < n; ++i) {
            pos_speed[i] = {position[i], speed[i]};
        }
        sort(pos_speed.begin(), pos_speed.end(), greater<>());

        for (int i = 0; i < n; ++i) {
            double time = static_cast<double>(target - pos_speed[i].first) / pos_speed[i].second;
            if (times.empty() || time > times.top()) {
                times.push(time);
            }
        }
        return times.size();
    }
};
