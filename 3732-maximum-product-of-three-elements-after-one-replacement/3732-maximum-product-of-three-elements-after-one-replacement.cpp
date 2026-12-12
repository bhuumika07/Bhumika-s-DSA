class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        sort(nums.begin(), nums.end());
        int size = nums.size();
        int maxi1= INT_MIN; int maxi2 = INT_MIN;
        for( int i=0; i<size; i++){
            if(maxi1 <= abs(nums[i])) {maxi2 = maxi1; maxi1 = abs(nums[i]); }
            else maxi2 = max(maxi2 , abs(nums[i]));
           
        }
        return 1LL*maxi1*maxi2*100000;
       
    }
};