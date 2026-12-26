class Solution {
public:
    int rowWithMax1s(vector<vector<int>> &arr) {
        int maxCount = 0;
        int ans = -1;

        for (int i = 0; i < arr.size(); i++) {
            int count = 0;

            for (int j = 0; j < arr[i].size(); j++) {
                if (arr[i][j] == 1) {
                    count++;
                }
            }

            if (count > maxCount) {
                maxCount = count;
                ans = i;
            }
        }

        return ans;
    }
};