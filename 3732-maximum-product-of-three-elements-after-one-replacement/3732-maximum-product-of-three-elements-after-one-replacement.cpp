class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int n = nums.size();
        if(n < 3) return -1;
        int largest = -1e5, s_largest = -1e5;
        for(auto &i : nums){
            if(abs(i) > largest){
                s_largest = largest;
                largest = abs(i);
                continue;
            }
            if(abs(i) > s_largest){
                s_largest = abs(i);
                continue;
            }
        }
        // cout << largest << " " << s_largest;
        return 1LL * largest * s_largest * 1e5;
    }
};