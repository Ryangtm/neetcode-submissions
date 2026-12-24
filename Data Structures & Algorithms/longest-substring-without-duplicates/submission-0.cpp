class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int n = s.length();
        unordered_map<char, int> mp;
        if (n == 0 || n == 1)
            return n;
        int len = 0;
        int i = 0, j = 1;
        mp[s[0]] = 1;
        while (i < j && j < n) {
            while (i <= j && mp.find(s[j]) != mp.end()) {
                mp.erase(s[i]);
                i++;
            }
            mp[s[j]]++;
            len = max(len, j - i + 1);
            j++;
        }
        return len;
    }
};
