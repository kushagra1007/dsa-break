class Solution {
  public:
    int findKRotation(vector<int> &nums) {
        // Code Here
        int n = nums.size();
        int l = 0, r = n - 1;
        while(l <= r){
            int mid = l + (r -l)/ 2;
            if(nums[l] <= nums[r]){
                return l;
            } 
            if(nums[l] <= nums[mid]){
                l = mid + 1;
            } else{
                r = mid;
            }
        }
        return 0;
    }
};
