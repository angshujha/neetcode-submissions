class Solution {
public:
    bool isPalindrome(string s) {
        string ans = "";

        for (int i = 0; i < s.size(); i++) {
            if (isalnum((unsigned char)s[i])) {
                ans += tolower((unsigned char)s[i]);
            }
        }

        string rev = ans;
        reverse(rev.begin(), rev.end());

        return ans == rev;
    }
};