class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int,int> mp;
        for(int i=0;i<nums.size();i++){
            mp[nums[i]] = i;
        }
        for(auto &i : operations){
            int u = i[0];
            int v = i[1];
            int dest = mp[u];
            mp.erase(u);
            mp[v] = dest;
            nums[dest] = v;
        }
        return nums;
    }
};