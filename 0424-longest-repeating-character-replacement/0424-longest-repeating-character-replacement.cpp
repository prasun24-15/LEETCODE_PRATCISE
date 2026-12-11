class Solution {
public:
    int characterReplacement(string s, int k) {
        vector<int> mp(26, 0);

        int l = 0, r = 0;
        int maxi = 0;
        int n = s.size();
        int ans = 0;
        while (r < n) {
            mp[s[r] - 'A']++;
            int sz = r - l + 1;
            maxi = max(maxi, mp[s[r] - 'A']);
            while (sz - maxi > k) {
                mp[s[l] - 'A']--;
                l++;
                sz = r - l + 1;
            }
            ans = max(ans, r - l + 1);
            r++;
        }
        return ans;
    }
};