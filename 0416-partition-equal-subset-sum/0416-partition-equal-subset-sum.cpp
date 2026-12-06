class Solution {
public:
    bool doit( vector<int>&nums , int target , int index, vector<vector<int>>&dp){
        if( target == 0) return 1;
        if( index == 0 && target == nums[index]) return 1;
        if( index == 0 && target != nums[index]) return 0;
        if(dp[index][target] != -1) return dp[index][target];
        int dont = doit(nums,target, index-1,dp);
        int take = 0;
        if(nums[index] <= target) take = doit(nums,target - nums[index] , index-1,dp);
        return dp[index][target] =  dont || take;
    }
    bool canPartition(vector<int>& nums) {
        int totalsum = 0; int n = nums.size();
        for( int x : nums) totalsum+=x;
        if( totalsum % 2 != 0) return 0;
        sort(nums.begin() , nums.end());
        vector<vector<int>>dp( n , vector<int>(totalsum/2 + 1 , -1));
        return doit(nums , totalsum/2 ,n-1, dp);
    }
};