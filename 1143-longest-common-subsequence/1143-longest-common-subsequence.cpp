class Solution {
public:
    int dp[1001][1001];
    int doit(string &text1 , string &text2 , int i , int j){
        if( i >= text1.size() || j >= text2.size()) return 0;
        if(dp[i][j] != -1) return dp[i][j];
        int length = 0;
        if(text1[i] == text2[j]) length = 1 + doit(text1 , text2 , i+1 , j+1);
        else{
            int x = doit(text1, text2, i+1 , j);
            int y = doit(text1, text2 , i , j+1);
            length = max(x,y);
        }
        return dp[i][j] = length;
    }
    int longestCommonSubsequence(string text1, string text2) {
        memset(dp, -1,sizeof(dp));
       return doit(text1, text2 , 0, 0);
    }
};