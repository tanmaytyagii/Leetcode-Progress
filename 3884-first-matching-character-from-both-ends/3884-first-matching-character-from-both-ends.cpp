
class Solution {
public:
    int firstMatchingIndex(string s) {
        int n = s.length();

        int ptr1 = 0;
        int ptr2 = n - 1;

        while (ptr1 <= ptr2) {
            if (s[ptr1] == s[ptr2]) {
                return ptr1;
            } else {
                ptr1++;
                ptr2--;
            }
        }

        return -1;
    }
};
