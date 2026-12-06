class Solution {
public:
    bool canPartition(vector<int>& nums) {
        int totalsum = 0; int n = nums.size();for( int x : nums) totalsum+=x;
        if( totalsum % 2 != 0) return 0; sort(nums.begin() , nums.end());
        int target = totalsum/2; if(target < nums[0]) return 0;
        vector<bool> row(target+1 , 0);
        row[0] = 1;
        row[nums[0]] = 1;
        for( int i = 1; i<n; i++){
            vector<bool>temp(target+1,0);
            temp[0] = 1;
            for( int j =1; j<=target; j++){
               temp[j] = row[j];
                if(nums[i] <= j)  temp[j] =  temp[j] || row[ j - nums[i]];
            }
            row = temp;
        }
        return row[target];
    }
};