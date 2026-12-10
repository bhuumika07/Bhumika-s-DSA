class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map< int , int > mpp;
        for( int i = 0; i<nums.size(); i++) mpp[nums[i]] = i;
        for( int i=0; i<operations.size(); i++){
            int u = operations[i][0]; int v = operations[i][1];
            int index = mpp[u];
            mpp.erase(u);
            mpp[v] = index;
        }
        for( auto it : mpp){
            nums[it.second] = it.first;
        }
        return nums;
    }
};