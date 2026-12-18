class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int n = nums.size();
        int ans = 0;
        int prev_len = 0;
        int i = 0;
        while(i < n){
            int j = i;
            while(j+1 < n && nums[j+1] >= nums[j]){
                j++;
            }
            // cout << j << endl;
            int len = j - i + 1;
            if(prev_len != 0) {
                ans = max(ans,prev_len+1);
                ans = max(ans,len + 1);
            }
            else ans = max(ans,len);
            if(i - 2 >= 0  && nums[i-2] <= nums[i]){
                ans = max(ans,len + prev_len);
            }
            if(i-1 >=0 && i + 1 < n && nums[i-1] <= nums[i+1]){
                ans = max(ans,len + prev_len);
            }
            prev_len = len;
            i = j+1;
        }
        return ans;
    }
};