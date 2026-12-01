class Solution {
public:
    vector<int> rearrangeArray(vector<int>& nums) {
        int n = nums.size();
        vector<int> ans(n,0);
        int np = 1;
        int pp = 0;
        for(int i = 0; i < nums.size(); i++){
            if(nums[i]>0){
                ans[pp] = nums[i];
                pp += 2;
            } else{
                ans[np] = nums[i];
                np += 2;
            }
        }
        return ans;
    }
};