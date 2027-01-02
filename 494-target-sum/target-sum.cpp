class Solution {
    int count=0;
    int func(vector<int>&nums, int target, int n){
        if (n==0) {
            if (target==0) count++; 
            return 0;
        }
        return func(nums, target-nums[n-1], n-1) || func(nums, target+nums[n-1], n-1);
    }
public:
    int findTargetSumWays(vector<int>& nums, int target) {
    int ans=func(nums, target, nums.size());
    return count;  
    }
};