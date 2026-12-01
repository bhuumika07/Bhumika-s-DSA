class Solution {
public:
    int totalFruit(vector<int>& fruits) {
        int maxi = 0;
        int count = 0;
        unordered_map<int,int>mpp;
        int left = 0; int right = 0;
        while( right < fruits.size()){
            if(mpp.size() == 2 && mpp.find(fruits[right]) == mpp.end()){
                while(mpp.size() == 2){
                    mpp[fruits[left]]--;
                    if(mpp[fruits[left]] == 0) mpp.erase(fruits[left]);
                    left++;
                    count--;
                }
            }
            mpp[fruits[right]]++;
            count++;
            maxi = max( maxi , count);
            right++;
        }
        return maxi;
    }
};