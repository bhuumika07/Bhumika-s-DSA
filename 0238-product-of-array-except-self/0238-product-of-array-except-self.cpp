class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) 
    {
       int pro=1;
       // calculating the left-side product of each element.
       vector<int> left;
       for( int i=0; i<nums.size(); i++)
       {
        left.push_back(pro);
        pro*=nums[i];
       }
      
         pro=1;
       //calculating the right-side product of each element.
       vector<int>right(nums.size(),1);
       for( int i = nums.size()-1; i>=0; i--)
       {
        right[i]=pro;
        pro*=nums[i];
       }

       vector<int>ans;
       for( int i=0; i<nums.size(); i++)
       {
        ans.push_back( left[i]*right[i]);
       }

       return ans;


     

    }
};