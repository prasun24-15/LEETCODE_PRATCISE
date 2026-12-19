class Solution {
public:
    int maxWidthRamp(vector<int>& nums) {
        stack<int> st;
        for(int i=0;i<nums.size();i++){
            if(st.empty()) {
                st.push(i);
                // cout << i << endl;
                continue;
            }
            if(nums[i] <= nums[st.top()]) {
                st.push(i);
                // cout << i << endl;
            }
        }
        int maxi = INT_MIN;
        int j = nums.size() - 1;
        while(j >=0 ){
            while(!st.empty() && nums[st.top()] <= nums[j]){
                int i = st.top();
                st.pop();
                maxi = max(maxi,j-i);
            }
            j--;
        }
        return maxi;
    }
};