class Solution {
public:
    bool isPalindrome(string s) {
        string x = "";
        for(char c : s){
            if((c>='a' && c<='z') || (c>='A' && c<='Z')){
                x += tolower(c);
            }
            if((c>='0' && c<='9')){
                x += c;
            }
        }
        cout<<x<<endl;
        string rev = x;
        cout<<rev<<endl;
        reverse(x.begin(),x.end());
        return rev == x;

    }
};
