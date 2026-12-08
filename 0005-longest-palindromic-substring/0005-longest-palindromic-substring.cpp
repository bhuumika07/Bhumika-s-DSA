class Solution {
public:
    string longestPalindrome(string s) {
        int maxlen  = 0;
        int size = s.size();
        int start = 0;
        for( int i =0; i<size; i++){
            int left = i;
            int right = i;
            // for this index i will find what is the max length of a plaindromic string i can get by using this index as the center
            // ---- ODD length 
            while( left >= 0 && right < size && s[left] == s[right]){
                int len = right - left + 1;
                if( len > maxlen){
                    maxlen = len;
                    start = left;
                }
                left--;
                right++;
            } 
            // --- right length
            left = i;
            right = i+1;
            while( left >= 0 && right < size && s[left] == s[right]){
                int len = right - left + 1;
               if( len > maxlen){
                    maxlen = len;
                    start = left;
                }
                left--; right++;
            }
        }
        return s.substr(start,maxlen);
    }
};