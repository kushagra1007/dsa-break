class Solution {
public:
    int nthRoot(int n, int m) {

        if(m == 0) return 0;

        for(int i = 1; i <= m; i++) {
            long long count = 1;

            for(int j = 1; j <= n; j++) {
                count *= i;

                if(count > m) break;
            }

            if(count == m) return i;
            if(count > m) break;
        }

        return -1;
    }
};