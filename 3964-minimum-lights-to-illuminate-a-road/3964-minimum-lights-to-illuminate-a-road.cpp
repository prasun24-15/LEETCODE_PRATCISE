class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();
        vector<int> temp(n,0);
        for(int i=0;i<n;i++){
            if(lights[i] != 0){
                int start = max(0,i - lights[i]);
                int end = min(n-1,lights[i] + i);
                temp[start]++;
                if(end != n-1){
                    temp[end+1]--;
                }
            }
        }
        for(int i=1;i<n;i++){
            temp[i] = temp[i] + temp[i-1];
        }
        int ans = 0;
        for(int i=0;i<n;i++){
            if(temp[i] == 0){
                if(i+1 < n && i + 2 < n){
                    temp[i]++;
                    temp[i+1]++;
                    temp[i+2]++;
                    ans++;
                }
                else if(i+1 < n){
                    temp[i]++;
                    temp[i+1]++;
                    ans++;
                }
                else{
                    temp[i]++;
                    ans++;
                }
            }
        }
        return ans;
    }
};