class Solution {
public:
    int findMin(vector<int>& nums) {
        int n = nums.size();
        int low = 0;
        int high = n-1;
        if(nums[0] <= nums[n-1]) return nums[0];
        int ans = -1;
        while(low <= high){
            int mid = low + (high - low)/2;
            // cout << mid << endl;
            if(mid < n && nums[mid] > nums[mid + 1]) return nums[mid + 1];
            if(nums[mid] >= nums[low]){
                low = mid + 1;
            }
            else{
                high = mid - 1;
            }
        }
        return -1;
    }
};