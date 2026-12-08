class Solution {
public:
    int largestRectangleArea(vector<int>& heights) {
        stack<int>st;
        int n = heights.size();
        vector<int>prev( n , -1);
        vector<int>next(n , n);
        for( int i = 0; i<heights.size(); i++){
            while(!st.empty() && heights[i] <= heights[st.top()]) st.pop();
            if(!st.empty()) prev[i] = st.top();
            st.push(i);
        }
        while(!st.empty()) st.pop();
        
        for( int i = n-1; i>=0; i--){
            while(!st.empty() && heights[i] <=heights[st.top()]) st.pop();
            if(!st.empty()) next[i] = st.top();
            st.push(i);
        }

        int maxi = INT_MIN;
        for( int i =0; i<n;i++){
            int area = heights[i] * (next[i] - prev[i] - 1 );
            maxi = max( maxi , area);
        }
        return maxi;
    }
};