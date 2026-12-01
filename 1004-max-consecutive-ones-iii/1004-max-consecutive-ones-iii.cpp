class Solution {
public:
    int longestOnes(vector<int>& nums, int k) {
        int one = 0;
        int zeroes = 0;
        int maxlen = 0;
        int left = 0; int right = 0;
        while(right < nums.size()){
            if(nums[right] == 1) one++;
            else if(zeroes < k) zeroes++;
            else{
                while(zeroes >= k){
                    if(nums[left] == 0) zeroes--;
                    else one--;
                    left++;
                }
                zeroes++;
            }
            maxlen = max( maxlen , right - left + 1);
            right++;
        }
        return maxlen;
    }
};