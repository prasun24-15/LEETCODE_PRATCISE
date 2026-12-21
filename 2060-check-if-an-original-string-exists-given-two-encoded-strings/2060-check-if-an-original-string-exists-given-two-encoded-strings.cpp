class Solution {
public:
    int dp[41][41][2001];
    bool helper(int i, int j, int diff, string &s1, string &s2) {
        if (i == s1.size() && j == s2.size()) {
            return diff == 0;
        }
        int &ans = dp[i][j][diff + 1000];
        if (ans != -1) return ans;
        ans = 0;
        if (i < s1.size() && isdigit(s1[i])) {
            int num = 0;
            for (int k = i; k < s1.size() && k < i + 3 && isdigit(s1[k]); k++) {
                num = num * 10 + (s1[k] - '0');
                if (helper(k + 1, j, diff + num, s1, s2))
                    return ans = 1;
            }
        }
        if (j < s2.size() && isdigit(s2[j])) {
            int num = 0;

            for (int k = j; k < s2.size() && k < j + 3 && isdigit(s2[k]); k++) {
                num = num * 10 + (s2[k] - '0');

                if (helper(i, k + 1, diff - num, s1, s2))
                    return ans = 1;
            }
        }
        if (diff < 0 && i < s1.size() && isalpha(s1[i])) {
            if (helper(i + 1, j, diff + 1, s1, s2))
                return ans = 1;
        }
        if (diff > 0 && j < s2.size() && isalpha(s2[j])) {
            if (helper(i, j + 1, diff - 1, s1, s2))
                return ans = 1;
        }
        if (diff == 0 && i < s1.size() && j < s2.size()
            && isalpha(s1[i]) && isalpha(s2[j]) && s1[i] == s2[j]) {

            if (helper(i + 1, j + 1, diff, s1, s2))
                return ans = 1;
        }
        return ans;
    }
    bool possiblyEquals(string s1, string s2) {
        memset(dp, -1, sizeof(dp));
        return helper(0, 0, 0, s1, s2);
    }
};