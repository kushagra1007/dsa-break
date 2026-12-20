class Solution {
public:
    bool canMakeMBouq(vector<int>& bloomDay, int mid, int m, int k) {
        int bouqCount = 0;
        int consecutive_count = 0;

        for(int i = 0; i < bloomDay.size(); i++) {

            if(bloomDay[i] <= mid) {
                consecutive_count++;
            }
            else {
                consecutive_count = 0;
            }

            if(consecutive_count == k) {
                bouqCount++;
                consecutive_count = 0;
            }

            if(bouqCount >= m) {
                return true;
            }
        }

        return false;
    }

    int minDays(vector<int>& bloomDay, int m, int k) {

        if((long long)m * k > bloomDay.size()) {
            return -1;
        }

        int low = *min_element(bloomDay.begin(), bloomDay.end());
        int high = *max_element(bloomDay.begin(), bloomDay.end());

        while(low <= high) {

            int mid = low + (high - low) / 2;

            if(canMakeMBouq(bloomDay, mid, m, k)) {
                high = mid - 1;
            }
            else {
                low = mid + 1;
            }
        }

        return low;
    }
};