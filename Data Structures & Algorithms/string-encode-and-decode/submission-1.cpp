class Solution {
public:

    string encode(vector<string>& strs) {
        string ans = "";
        for(string s : strs){
            int l = s.length();
            ans = ans + to_string(l) +"."+ s;
        }
        return ans;
    }

    vector<string> decode(string s) {
        vector<string> strs;
        int n = s.length();
        int i = 0;
        while(i<n){
            int j = i;
            while(s[j] != '.') {
                j++;
            }
            int l = stoi(s.substr(i,j-i));
            string x = s.substr(j+1, l);
            strs.push_back(x);
            i = j + 1 + l;
        }
        return strs;
    }
};
