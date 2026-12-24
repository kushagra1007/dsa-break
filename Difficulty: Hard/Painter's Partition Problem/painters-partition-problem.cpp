class Solution {
  public:
    int countPairs(vector<int> &nums, int target){
        int parts = 1;
        int sum = 0;
        
        for(int i = 0; i < nums.size(); i++){
            if(nums[i] + sum <= target){
                sum += nums[i];
            } else{
                parts ++;
                sum = nums[i];
            }
        }
        return parts;
    }
    int minTime(vector<int>& arr, int k) {
        // code here
        int n = arr.size();
        int low = INT_MIN;
        int high = 0;
        for(int i = 0; i < n; i++){
            low = max(arr[i], low);
            high += arr[i];
        }
        
        while(low <= high){
            int mid = low + (high - low) / 2;
            
            int parts = countPairs(arr, mid);
            if(parts <= k){
                high = mid - 1;
            } else{
                low = mid + 1;
            }
        }
        return low;
    }
};