class Solution {
public:
    bool isPalindrome(string s) {
        string newstr = "";

        for (char c : s) {
            if (isalnum(static_cast<unsigned char>(c))) {
                newstr += tolower(static_cast<unsigned char>(c));
            }
        }

        int first = 0;
        int last = newstr.size() -1;
        while ( first < last) {
            if (newstr[first++] != newstr[last--]) {
                return false;
            }
        }

        return true;
    }
};