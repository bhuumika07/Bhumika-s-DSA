class Solution {
public:
    // int dp[1001][1001];
    // int doit(string &text1 , string &text2 , int i , int j){
    //     if( i >= text1.size() || j >= text2.size()) return 0;
    //     if(dp[i][j] != -1) return dp[i][j];
    //     int length = 0;
    //     if(text1[i] == text2[j]) length = 1 + doit(text1 , text2 , i+1 , j+1);
    //     else{
    //         int x = doit(text1, text2, i+1 , j);
    //         int y = doit(text1, text2 , i , j+1);
    //         length = max(x,y);
    //     }
    //     return dp[i][j] = length;
    // }
    int longestCommonSubsequence(string text1, string text2) {
      int n = text1.size(); int m = text2.size();
      vector<vector<int>>dp(n+1, vector<int>(m+1,0));
    //   if(text1[0] == text2[0]) 
      for( int i = n-1; i>=0; i--){
        for( int j =m-1; j>=0; j--){
            int length  = 0;
            if(text1[i] == text2[j]) length = 1 + dp[i+1][j+1];
            else length = max(dp[i+1][j] , dp[i][j+1]);

            dp[i][j] = length;
        }
      }
      return dp[0][0];
    }
};