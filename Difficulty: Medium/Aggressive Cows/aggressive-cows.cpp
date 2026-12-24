class Solution {
public:

    bool isPossible(vector<int>& arr, int k, int mid) {
        int cows = 1;
        int last = arr[0];

        for(int i = 1; i < arr.size(); i++) {
            if(arr[i] - last >= mid) {
                cows++;
                last = arr[i];
            }

            if(cows >= k) return true;
        }

        return false;
    }

    int aggressiveCows(vector<int> &arr, int k) {
        sort(arr.begin(), arr.end());

        int low = 1;
        int high = arr[arr.size()-1] - arr[0];

        int ans = 0;

        while(low <= high) {
            int mid = low + (high - low) / 2;

            if(isPossible(arr, k, mid)) {
                ans = mid;
                low = mid + 1;
            }
            else {
                high = mid - 1;
            }
        }

        return ans;
    }
};