class Solution {
public:
    bool psum(vector<int>&nums, int n, int sum){
        vector<vector<bool>> dp(n+1, vector<bool>(sum+1, false));
        for(int i=0; i<n+1; i++){
            dp[i][0]= true;
        }
        for(int i=1; i<n+1; i++){
            for(int j=1; j<sum+1; j++){
                if(nums[i-1]<=j){
                    dp[i][j]=dp[i-1][j-nums[i-1]] || dp[i-1][j];
                }
                else{
                    dp[i][j]=dp[i-1][j];
                }
            }
        }
        return dp[n][sum];
    }
    bool canPartition(vector<int>& nums) {
        int tsum=0;
        for(int i=0;i<nums.size();i++){
            tsum+=nums[i];
        }
        if(tsum%2==0){
            return psum(nums, nums.size(), tsum/2);
        }
        else{
            return false;
        }
    }
};