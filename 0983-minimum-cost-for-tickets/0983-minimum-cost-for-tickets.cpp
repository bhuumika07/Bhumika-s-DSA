class Solution {
public:
    int dp[366][500];
    int doit(vector<int>& days, vector<int>& costs, int index , int period){
        if( index >= days.size()) return 0;
        if(days[index] < period) return dp[index][period] = doit(days,costs,index+1,period);
        if(dp[index][period] != -1) return dp[index][period];
        int pass1 = costs[0] + doit(days , costs , index+1, days[index] + 1);
        int pass2 = costs[1] + doit(days , costs , index+1, days[index] + 7);
        int pass3 = costs[2] + doit(days , costs , index+1, days[index] + 30);
        return dp[index][period] = min(pass1, min(pass2,pass3));
    }
    int mincostTickets(vector<int>& days, vector<int>& costs) {
        memset(dp,-1,sizeof(dp));
        return doit(days,costs,0,0);
    }
};