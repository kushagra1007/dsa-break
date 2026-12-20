class Solution {
public:
    long long func(vector<int> &arr, int hours){
        long long totalHrs = 0;
        for(int i = 0; i < arr.size(); i++){
            totalHrs += ceil((double) arr[i] / hours);
        }
        return totalHrs;
    }
    int minEatingSpeed(vector<int>& piles, int h) {
        
        int low = 1;
        int high = *max_element(piles.begin(), piles.end());

        while(low <= high){
            int mid = low + (high - low) / 2;
            long long reqTime = func(piles, mid);

            if(reqTime <= h){
                high = mid - 1;
            } else{
                low = mid + 1;
            }
        }

        return low;
    }
};