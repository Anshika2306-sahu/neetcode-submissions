class Solution {
   public:
    bool isAlphaNum(char c) {
        return (c >= 'A' && c <= 'Z') ||
               (c >= 'a' && c <= 'z') ||
               (c >= '0' && c <= '9');
    }

    char toLowerChar(char c) {
        if (c >= 'A' && c <= 'Z') {
            return c + ('a' - 'A');
        }
        return c;
    }

    bool isPalindrome(string s) {
        int st = 0;
        int endIdx = (int)s.length() - 1;

        while (st < endIdx) {
            while (st < endIdx && !isAlphaNum(s[st])) {
                st++;
            }
            while (st < endIdx && !isAlphaNum(s[endIdx])) {
                endIdx--;
            }

            char left = toLowerChar(s[st]);
            char right = toLowerChar(s[endIdx]);

            if (left != right) {
                return false;
            }
            st++;
            endIdx--;
        }
        return true;
    }
};