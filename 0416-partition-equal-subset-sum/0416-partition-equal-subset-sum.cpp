class Solution {
public:
    bool canPartition(vector<int>& nums) {
        int totalsum = 0; int n = nums.size();
        for( int x : nums) totalsum+=x;
        if( totalsum % 2 != 0) return 0;
        sort(nums.begin() , nums.end());
        int target = totalsum/2;
        if(target < nums[0]) return 0;
        vector<vector<int>>dp( n , vector<int>(target + 1 , 0));
        for( int i = 0; i<n; i++) dp[i][0] = 1;
        dp[0][nums[0]] = 1;
        for( int i = 1; i<n; i++){
            for( int j =1; j<=target; j++){
                dp[i][j] = dp[i-1][j];
                if(nums[i] <= j) dp[i][j] = dp[i][j] || dp[i-1][ j - nums[i]];
            }
        }
        return dp[n-1][target];
    }
};