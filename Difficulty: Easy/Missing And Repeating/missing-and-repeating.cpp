class Solution {
public:
    vector<int> findTwoElement(vector<int>& arr) {
        long long n = arr.size();

        long long sum = n * (n + 1) / 2;
        long long squareSum = n * (n + 1) * (2 * n + 1) / 6;

        long long actualSum = 0;
        long long actualSquareSum = 0;

        for(int i = 0; i < n; i++) {
            actualSum += arr[i];
            actualSquareSum += 1LL * arr[i] * arr[i];
        }

        long long diff = actualSum - sum;
        long long squareDiff = actualSquareSum - squareSum;

        long long sumXY = squareDiff / diff;

        long long repeating = (diff + sumXY) / 2;
        long long missing = repeating - diff;

        return {(int)repeating, (int)missing};
    }
};