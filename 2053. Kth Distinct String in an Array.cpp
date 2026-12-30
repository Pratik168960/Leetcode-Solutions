class Solution {
public:
    string kthDistinct(vector<string>& a, int k) {
        unordered_map<string, int> m;
        for (string& s : a) m[s]++;
        for (string& s : a) {
            if (m[s] == 1) {
                k--;
                if (k == 0) return s;
            }
        }
        return "";
    }
};
