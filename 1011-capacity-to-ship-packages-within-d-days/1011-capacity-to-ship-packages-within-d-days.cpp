class Solution {
public:
    int shipWithinDays(vector<int>& weights, int days) {
        int n = weights.size();
        int low = weights[0];
        int high = 0;

        for(int i = 0; i < n; i++){
            low = max(low, weights[i]);
            high += weights[i];
        }
        while (low <= high) {
            int mid = low + (high - low) / 2;
            int requiredDays = 1;
            int load = 0;

            for (int i = 0; i < n; i++) {
                if (load + weights[i] > mid) {
                    requiredDays++;
                    load = 0;
                }
                load += weights[i];
            }

            if (requiredDays <= days) {
                high = mid - 1;
            } else {
                low = mid + 1;
            }
        }

        return low;
    }
};