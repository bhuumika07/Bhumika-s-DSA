class Solution {
public:
    void doit(vector<int>&candidates , int target , vector<int>&temp , int sum , int index, vector<vector<int>>&ans){
        if( sum == target){
            ans.push_back(temp);
            return;
        }
        if( index == candidates.size() || sum > target) return;
        int next = index+1;
        while(next < candidates.size() && candidates[next] == candidates[index]) next++;
        temp.push_back(candidates[index]);
        doit(candidates,target,temp,sum+candidates[index],index+1,ans);
        temp.pop_back();
        doit(candidates,target,temp,sum,next,ans);
        
    }
    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {
        sort(candidates.begin() , candidates.end());
        vector<int>temp;    vector<vector<int>>ans;
        doit(candidates , target , temp , 0 , 0, ans);
        return ans;
    }
};