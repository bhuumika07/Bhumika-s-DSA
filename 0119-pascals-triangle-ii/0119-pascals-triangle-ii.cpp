class Solution {
public:
    vector<int> getRow(int rowIndex) {
        vector<int>prev = {1};
        if(rowIndex == 0) return prev;
        for(int i=0; i<=rowIndex; i++){
            vector<int>temp(i+1,0);
            temp[0] = temp[i] = 1;
            for( int j=1; j<i; j++){
                temp[j]  = prev[j] + prev[j-1];
            }
            prev = temp;
        }
        return prev;
    }
};