class Solution {
public:
    int characterReplacement(string s, int k) {
        int n = s.size();
        vector<int> freq(26, 0);

        int ans = 1;
        int left = 0;
        int maxFreq = 0;
        for (int right = 0; right < n; right++) {
            char ch = s[right];
            freq[ch - 'A']++;
            maxFreq = max(maxFreq, freq[ch - 'A']);
            while (((right - left + 1) - maxFreq) > k) {
                freq[s[left] - 'A']--;
                left++;
            }
            ans = max(ans, right - left + 1);
        }
        return ans;
    }
};