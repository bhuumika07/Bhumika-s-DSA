class Solution {
public:
    void rotate(vector<int>& nums, int k) {
        // instead of simulating rotation , i can just figure where every element shpuld go after rotation.
        int n = nums.size();
        k = k%n;    vector<int>temp(n);
        for( int i=0; i<nums.size(); i++){
            temp[(i + k )%n] =  nums[i];
        }
        nums=temp;
    }
};