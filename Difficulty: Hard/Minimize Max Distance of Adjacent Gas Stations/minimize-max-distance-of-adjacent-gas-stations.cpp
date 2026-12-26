class Solution {
public:
    double minMaxDist(vector<int> &stations, int k) {
        double low = 0;
        double high = 0;

        for (int i = 1; i < stations.size(); i++) {
            high = max(high, (double)(stations[i] - stations[i - 1]));
        }

        for (int i = 0; i < 100; i++) {
            double mid = low + (high - low) / 2;

            int count = 0;

            for (int j = 1; j < stations.size(); j++) {
                double dist = stations[j] - stations[j - 1];

                count += ceil(dist / mid) - 1;
            }

            if (count <= k) {
                high = mid;
            }
            else {
                low = mid;
            }
        }

        return high;
    }
};