class Solution {
public:

    int getValue(int i, int j, vector<vector<int>>& dp) {
        if (j == 0 || j == i)
            return 1;

        if (dp[i][j] != -1)
            return dp[i][j];

        return dp[i][j] = getValue(i - 1, j - 1, dp) + getValue(i - 1, j, dp);
    }

    vector<vector<int>> generate(int numRows) {
        vector<vector<int>> ans;

        vector<vector<int>> dp(numRows, vector<int>(numRows, -1));

        for (int i = 0; i < numRows; i++) {
            vector<int> row;

            for (int j = 0; j <= i; j++) {
                row.push_back(getValue(i, j, dp));
            }

            ans.push_back(row);
        }

        return ans;
    }
    
};