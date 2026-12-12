class Solution {
public:
    int majorityElement(vector<int>& nums) {
        int n = nums.size();
        int sol = 0;
        int baar = 0;

        for(int i = 0; i < n; i++){
            if(baar == 0){
                sol = nums[i];
            }
            if(sol == nums[i]){
                baar ++;
            } else{
                baar --;
            }
        }
        return sol;
    }
};