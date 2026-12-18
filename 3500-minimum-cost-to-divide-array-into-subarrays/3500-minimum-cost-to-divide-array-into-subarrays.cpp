class Solution {
public:
    typedef long long ll;
    int n;
    ll memo[1001];
    long long solve(int l,int k,vector<ll> &prefixSum,vector<ll> &prefixCost){
        if(l == n) return 0;
        if(memo[l] != -1) return memo[l];
        ll costBeforeStart = l > 0 ? prefixCost[l-1]  : 0;
        ll costRemaining = prefixCost[n-1] - costBeforeStart ; // cost[l..n-1]
        ll best = LLONG_MAX;
        for(int r=l;r<n;r++){
            ll cost = prefixCost[r] - costBeforeStart; // cost[l..r]
            ll X = prefixSum[r] * cost;
            ll Y = k * costRemaining;
            best = min(best,X + Y + solve(r+1,k,prefixSum,prefixCost));
        }
        return memo[l] = best;
    }
    long long minimumCost(vector<int>& nums, vector<int>& cost, int k) {
        n = nums.size();
        vector<ll> prefixSum(n);
        vector<ll> prefixCost(n);
        prefixSum[0] = nums[0];
        prefixCost[0] = cost[0];
        for(int i=1;i<n;i++){
            prefixSum[i] = nums[i] + prefixSum[i-1];
            prefixCost[i] = cost[i] + prefixCost[i-1];
        }
        memset(memo,-1,sizeof(memo));
        return solve(0,k,prefixSum,prefixCost);
    }
};