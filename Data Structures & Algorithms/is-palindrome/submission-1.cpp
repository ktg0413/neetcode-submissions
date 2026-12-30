class Solution {
public:
    bool isPalindrome(string s) {
        int l = 0, r = s.size() - 1;

        while (l < r) {
            char front = s[l];
            char back = s[r];

            if (!isalnum(front)) { l++; continue; }
            if (!isalnum(back))  { r--; continue; }

            if (tolower(front) != tolower(back)) return false;
            l++;
            r--;
        }
        return true;
    }
};
