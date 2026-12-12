class Solution {
public:
    vector<vector<int>>ans;
    void doit(int k , int count , int sum , int index , int target , vector<int>&temp){
        if(sum == target && count == k){
            ans.push_back(temp);
            return;
        }
        if(count > k) return;
        if( index > 9) return;
        temp.push_back(index);
        doit(k , count+1, sum+index, index+1, target,temp);
        temp.pop_back();
        doit(k,count,sum,index+1,target,temp);
    }
    vector<vector<int>> combinationSum3(int k, int n) {
        vector<int>temp;
        doit( k , 0 , 0 , 1, n, temp);
        return ans;
    }
};