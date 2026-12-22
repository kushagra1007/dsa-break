class Solution {
public:
    int splitArray(vector<int>& nums, int k) {
        int n = nums.size();
        int low = *max_element(nums.begin(), nums.end());
        int high = 0;

        for (int i = 0; i < n; i++) {
            high += nums[i];
        }

        int answer = high;

        while (low <= high) {
            int mid = low + (high - low) / 2;
            int subArrays = 1;
            int currSum = nums[0];
            

            for (int i = 1; i < n; i++) {
                if (currSum + nums[i] > mid) {
                    subArrays++;
                    currSum = nums[i];
                }

                else {
                    currSum += nums[i];
                }
            }

            if (subArrays > k) {
                low = mid + 1;
            }

            else {
                high = mid - 1;
            }


        }

        return low;
    }
};