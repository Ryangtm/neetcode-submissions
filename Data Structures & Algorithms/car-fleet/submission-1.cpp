class Solution {
public:
    int carFleet(int target, vector<int>& position, vector<int>& speed) {
        int n = position.size();

        vector<pair<int, int>> cars(n);
        vector<double> time(n, 0);
        for (int i = 0; i < n; ++i) {
            cars[i] = {position[i], speed[i]};
        }

        sort(cars.begin(), cars.end());

        for (int i = 0; i < n; ++i) {
            position[i] = cars[i].first;
            speed[i] = cars[i].second;
        }
        stack<int> st;
        vector<int> v(n, 0);
        for (int i = 0; i < n; i++) {
            time[i] = ((target - position[i]) / (1.0 * speed[i]));
        }
        for (int i = n - 1; i >= 0; i--) {
            if (st.empty() || time[i] > time[st.top()]) {
                st.push(i);
            }
        }

        return st.size();
    }
};
