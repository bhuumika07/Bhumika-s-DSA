class Solution {
public:
    string resultingString(string s) {
        stack<char>st;
        int size = s.size() - 1;
        st.push(s[0]);
        for(int i =1; i<=size; i++)
        {
            if( !st.empty())
            {
                int k = abs(st.top() - s[i]);
                if(  k == 1 || k == 25) st.pop();
                else st.push( s[i] );
            } 
            else st.push( s[i]);
        }
        string ans ="";
        while( !st.empty())
        {
            ans += st.top();
            st.pop();
        }
        reverse( ans.begin() , ans.end());
        return ans;
        
    }
};