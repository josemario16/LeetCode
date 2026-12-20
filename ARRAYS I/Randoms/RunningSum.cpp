class Solution {
public:
    vector<int> runningSum(vector<int>& nums) {
        vector<int> result(nums);
        int n = nums.size();
     

    nums[0] = result[0];
     
        for(int i = 1; i < n; i++)
        result[i] = result[i-1] + nums[i];
    
    return result;
    }
};