class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        vector<pair<string,int>> arr;
        for(int i=0;i<strs.size();i++){
            string curr = strs[i];
            sort(curr.begin(),curr.end());
            arr.push_back({curr,i});
        }
        unordered_map<string,vector<string>> mp;
        for(auto &i : arr){
            string s = i .first;
            int idx = i.second;
            mp[s].push_back(strs[idx]);
        }
        vector<vector<string>> ans;
        for(auto &i : mp){
            ans.push_back(i.second);
        }
        return ans;
    }
};