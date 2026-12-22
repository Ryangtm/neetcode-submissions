class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string, vector<string>> mp;
        vector<vector<string>> s;

        for (string i : strs) {
            string x = i;
            sort(x.begin(), x.end());
            mp[x].push_back(i);  // Push original string
        }

        for (auto i : mp) {
            s.push_back(i.second);
        }

        return s;
    }
};