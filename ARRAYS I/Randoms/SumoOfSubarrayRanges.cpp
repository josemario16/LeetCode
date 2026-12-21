class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        int n = int(nums.size());
        long long answer = 0;

        for(int l = 0; l < n; ++l)
        {
            int minv = nums[l], maxv =  nums[l];
            for(int r = l; r < n; ++r){
                maxv = max(maxv, nums[r]);
                minv = min(minv, nums[r]);
                answer += maxv - minv;
            }
        }
        return answer;
    }
};