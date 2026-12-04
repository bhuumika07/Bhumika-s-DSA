class Solution {
public:
    int findMirrorException(vector<int>& nums) {
        unordered_set<int>st;
        for( int x : nums) st.insert(x);
        for( int i = 0; i<nums.size(); i++){
            int num =  nums[i];
            int rev = 0;
            while( num > 0){
                rev = rev*10 + num%10;
                num/=10;
            }
            if(st.find(rev) == st.end()) return nums[i];
        }
        return -1;
    }
};