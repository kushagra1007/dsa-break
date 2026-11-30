class Solution {
public:
    int majorityElement(vector<int>& nums) {
        unordered_map<int, int> m;
        for(int i = 0; i < nums.size(); i++){
            if(!(m.contains(nums[i]))){
                m[nums[i]] = 1;
            }else{
                m[nums[i]] ++;
            }
            if(m[nums[i]] > (nums.size()/2)){
                return nums[i];
            }
        }
        return -1;
    }
};