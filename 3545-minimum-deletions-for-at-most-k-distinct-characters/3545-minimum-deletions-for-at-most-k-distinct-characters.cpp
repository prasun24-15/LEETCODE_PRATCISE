class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int>arr(26);
        for(auto &i : s)
        {
            arr[i - 'a']++;
        }
        sort(arr.rbegin(),arr.rend());
        int ans = 0;
        for(int i=0;i<k;i++) ans += arr[i];
        int n = s.size();
        return n - ans;
    }
};