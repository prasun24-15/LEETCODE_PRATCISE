class Solution {
public:
    int mod = 1e9 + 7;
    vector<int> pseHelper(vector<int> &arr){
        int n = arr.size();
        stack<int> st;
        vector<int> ans(n);
        for(int i=0;i<n;i++){
            if(st.empty()){
                ans[i] = -1;
                st.push(i);
                continue;
            }
            while(!st.empty() && arr[i] < arr[st.top()]){
                st.pop();
            }
            if(st.empty()) ans[i] = -1;
            else ans[i] = st.top();
            st.push(i);
        }
        return ans;
    }
    vector<int> nseHelper(vector<int> &arr){
        int n = arr.size();
        stack<int> st;
        vector<int> ans(n);
        for(int i=n-1;i>=0;i--){
            if(st.empty()){
                ans[i] = n;
                st.push(i);
                continue;
            }
            while(!st.empty() && arr[i] <= arr[st.top()]){
                st.pop();
            }
            if(st.empty()) ans[i] = n;
            else ans[i] = st.top();
            st.push(i);
        }
        return ans;
    }
    int sumSubarrayMins(vector<int>& arr) {
        vector<int> nse = nseHelper(arr);
        vector<int> pse = pseHelper(arr);
        long long ans = 0;
        for(int i=0;i<arr.size();i++){
            long long leftBoundary = i - pse[i];
            long long rightBoundary = nse[i] - i;
            long long temp = (((leftBoundary % mod * rightBoundary % mod) * arr[i]) % mod);
            ans = (ans + temp) % mod;
        }
        return ans;
    }
};