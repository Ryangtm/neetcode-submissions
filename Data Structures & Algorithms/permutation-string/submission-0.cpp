class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        int n1 = s1.length();
        int n2 = s2.length();
        if (n1 > n2) {
            return false;
        }
        unordered_map<int, int> mp;

        for (int i = 0; i < n1; i++) {
            mp[s1[i]]++;
        }
        for (int i = 0; i < n2 - n1 + 1; i++) {
            unordered_map<int, int> map;
            int b = 0;
            for (int j = i; j < n1 + i; j++) {
                if (mp.find(s2[j]) != mp.end())
                    map[s2[j]]++;
                else {
                    b = 1;
                    break;
                }
            }
            if (mp.size() != map.size() || b) {
                continue;
            }
            if (mp == map)
                return true;
        }
        return false;
    }
};
