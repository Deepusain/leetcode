class Solution {
public:
    string resultingString(string s) {
        string res;
        for (int i = 0; i < s.length(); i++) {
            if (!res.empty() && (abs(res.back() - s[i]) == 1 || abs(res.back() - s[i]) == 25)) {
                res.pop_back();
            } else {
                res.push_back(s[i]);
            }
        }
        return res;
    }
};
