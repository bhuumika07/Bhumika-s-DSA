class Solution {
public:
    int numberOfSubstrings(string s) {
        int a = -1, b = -1, c = -1;
        int count = 0;

        for(int right = 0; right < s.size(); right++) {
            if(s[right] == 'a') a = right;
            else if(s[right] == 'b') b = right;
            else c = right;

            if(a != -1 && b != -1 && c != -1) {
                count += min({a, b, c}) + 1;
            }
        }

        return count;
    }
};