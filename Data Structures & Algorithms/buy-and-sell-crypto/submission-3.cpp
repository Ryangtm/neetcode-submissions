class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int profit = 0;
        int mini = prices[0];
        for(auto i : prices){
            profit = max(profit,i - mini);
            mini = min(mini,i);
        }
        return profit;
    }
};