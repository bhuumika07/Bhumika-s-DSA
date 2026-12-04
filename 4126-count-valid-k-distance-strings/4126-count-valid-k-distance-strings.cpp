class Solution {
public:
    int mod = 1e9 + 7;
    long long power(long long a , int b){
        long long ans = 1; 
        while(b--){
            ans = (ans*a)%mod;
        }
        return ans;
    }
    int countValidStrings(int n, int k) {   
        long long count = ( power(26,k) * power(25,n-k) * 1LL) %mod;
        return count;
    }
};