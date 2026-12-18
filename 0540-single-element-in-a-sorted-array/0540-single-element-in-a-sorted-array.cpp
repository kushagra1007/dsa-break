class Solution {
public:
    int singleNonDuplicate(vector<int>& nums) {
        int n = nums.size();

        if(n == 1) return nums[0];
        int l = 0;
        int r = n - 1;

        while(l <= r) {
            int mid = l + (r-l)/2;

            if(mid == 0 && nums[0] != nums[1])
                return nums[mid];

            if(mid == n-1 && nums[mid] != nums[mid-1])
                return nums[mid];

            if(nums[mid] != nums[mid-1] && nums[mid] != nums[mid+1])
                return nums[mid];

            if(mid % 2 == 0) {
                if(nums[mid] == nums[mid+1]) {
                    l = mid+2;
                }
                else {
                    r = mid-1;
                }
            }
            else {
                if(nums[mid] == nums[mid-1]) {
                    l = mid+1;
                }
                else {
                    r = mid-1;
                }
            }
        }

        return -1;
    }
};