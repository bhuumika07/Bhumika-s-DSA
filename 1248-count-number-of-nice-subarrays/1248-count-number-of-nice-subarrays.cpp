class Solution {
public:
    int doit(vector<int>&nums , int k){
        if( k < 0) return 0;
        int count = 0;
        int left = 0;
        int right = 0;
        int odds = 0;
        while( right < nums.size()){
            if(nums[right] % 2 != 0)  odds++;
            while(odds > k){
                if(nums[left] % 2 != 0) odds--;
                left++;
            }
            if(odds <= k) count+=(right-left+1);
            right++;
        }
        return count;
    }
    int numberOfSubarrays(vector<int>& nums, int k) {
        int a = doit(nums,k);
        int b = doit(nums,k-1);
        return a- b;

    }
};