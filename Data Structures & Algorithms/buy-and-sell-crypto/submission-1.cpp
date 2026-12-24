class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int n = prices.size();
        int p =0,i=0,j=1;
        while(i<j && j<n){
            if(prices[i]>prices[j]){
                i = j;
            }
            else{
                p = max(p,prices[j]-prices[i]);
            }
            j++;
        }
        return p;
    }
};
