class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        int n1 = s1.length();
        int n2 = s2.length();

        if (n1 > n2) return false;

        vector<int> freq1(26, 0), freq2(26, 0);

        for (int i = 0; i < n1; i++) {
            freq1[s1[i] - 'a']++;
        }

        int i = 0, j = 0;

        while (j < n2) {
            freq2[s2[j] - 'a']++;

            if (j - i + 1 == n1) {
                if (freq1 == freq2)
                    return true;

                freq2[s2[i] - 'a']--;
                i++;
            }

            j++;
        }

        return false;
    }
};