class Solution {
public:
    void doit(vector<int>&candidates , int target , vector<int>temp , vector<vector<int>>&ans , int sum, int index){
        if(sum == target) {
            ans.push_back(temp);
            return;
        }
        if(sum > target || index == candidates.size()) return ;
        temp.push_back(candidates[index]);
        doit(candidates,target,temp, ans , sum+candidates[index] , index);
        if(!temp.empty()) temp.pop_back();
        doit(candidates , target, temp , ans , sum , index+1);
         if(!temp.empty()) temp.pop_back();
    }
    vector<vector<int>> combinationSum(vector<int>& candidates, int target) {
       sort(candidates.begin() , candidates.end());
       vector<int>temp; vector<vector<int>>ans;
       doit(candidates , target , temp , ans,0 , 0);
        return ans;
    }
};