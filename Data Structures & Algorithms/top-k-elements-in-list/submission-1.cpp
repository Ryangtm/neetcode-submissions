class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int,int> mp;
        for(int i : nums){
            mp[i] ++ ;
        }
        vector<pair<int, int>> v(mp.begin(), mp.end());
        sort(v.begin(), v.end(), [](auto &a, auto &b) {
    return a.second > b.second;
});
        vector<int> ans;
        int i = 0;
        while(k--){
            ans.push_back(v[i].first);
            i++;
        }
        return ans;
    }
};
