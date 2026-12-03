class Solution {
public:
    vector<vector<int>> generateMatrix(int n) {
        vector<vector<int>> ans(n, vector<int>(n, 0));
        int left = 0, right = n - 1;
        int top = 0, bottom = n - 1;

        int count = 1;
        while(left <= right && top <= bottom && count <= n * n){
            // left -> right
            for(int i = left; i <= right; i++){
                ans[top][i] = count;
                count ++;
            }
            top ++;

            // top -> bottom
            for(int i = top; i <= bottom; i++){
                ans[i][right] = count;
                count ++;
            }
            right --;
            
            // right->left
            if(top <= bottom){
                for(int i = right; i >= left; i--){
                    ans[bottom][i] = count;
                    count ++;
                }
                bottom --;
            }

            // bottom to top
            if(left <= right){
                for(int i = bottom; i>= top; i--){
                    ans[i][left] = count;
                    count ++;
                }
                left++;
            }
        }
        return ans;
    }
};