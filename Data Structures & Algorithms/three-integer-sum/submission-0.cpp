class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {

        sort(nums.begin(), nums.end());
        int n = nums.size();
        set<vector<int>> res;

        for (int i = 0; i < n; i++) {
            int j = i + 1, k = n - 1;
            int x = nums[i];
            while (j < k) {
                int y = nums[j];
                int z = nums[k];
                if (x + y + z == 0) {
                    res.insert({x, y, z});
                    j++;
                    k--;
                } else if (x + y + z > 0) {
                    k--;
                } else if (x + y + z < 0) {
                    j++;
                }
            }
        }
        vector<vector<int>> ans;
        for (auto i : res) {
            ans.push_back(i);
        }
        return ans;
    }
};