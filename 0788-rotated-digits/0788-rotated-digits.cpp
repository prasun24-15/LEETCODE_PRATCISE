class Solution {
public:
    int rotatedDigits(int n) {
        vector<int> dp(n+1,0);
        int ans = 0;
        for(int i=0;i<=n;i++){
            if(i < 10){
                if(i == 0 || i == 1 || i == 8){
                    dp[i] = 1;
                }
                else if(i == 2 || i == 5 || i == 6 || i == 9)
                {
                    dp[i] = 2;
                    ans++;
                }
                else dp[i] = 0;
            }
            else{
                int a = i / 10;
                int b = i % 10;
                if(dp[a] == 0 || dp[b] == 0) dp[i] = 0;
                else if(dp[a] == 1 && dp[b] == 1){
                    dp[i] = 1;
                }
                else if(dp[a] == 2 || dp[b] == 2){
                    dp[i] = 2;
                    ans++;
                }
            }
        }
        return ans;
    }
};