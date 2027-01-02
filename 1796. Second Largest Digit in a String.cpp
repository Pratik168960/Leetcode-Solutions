class Solution {
public:
    int secondHighest(string s) {
        int a = -1, b = -1;
        for (char c : s) {
            if (c >= '0' && c <= '9') {
                int x = c - '0';
                if (x > a) {
                    b = a;
                    a = x;
                } else if (x > b && x < a) {
                    b = x;
                }
            }
        }
        return b;
    }
};
