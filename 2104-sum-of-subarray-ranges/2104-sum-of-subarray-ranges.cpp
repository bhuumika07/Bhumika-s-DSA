class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        vector<int> nextsmaller(nums);
        vector<int> prevsmaller(nums);
        stack<int> st;
        // first of all finding the sum of minimums of all subarrays

        // finding the nextsmaller for each i
        for(int i = nums.size()-1 ; i>=0 ; i--)
        {
            while(!st.empty() && (nums[st.top()] >= nums[i]))
            {
                st.pop();
            }
            if(st.empty())
            {
                nextsmaller[i] = nums.size() - i;
            }
            else
            {
                nextsmaller[i] = st.top() - i;
            }
            st.push(i);
        }
        // clearing the stack to use again
        while(!st.empty())
        {
            st.pop();
        }

        // finding the prevsmaller for each i
        for(int i = 0 ; i<nums.size() ; i++)
        {
            while(!st.empty() && (nums[st.top()] > nums[i]))
            {
                st.pop();
            }
            if(st.empty())
            {
                prevsmaller[i] = i+1;  // i - (-1);
            }
            else
            {
                prevsmaller[i] = i - st.top();
            }

            st.push(i);
        }
        // finding sum of maximums of all the subarrays
        vector<int> nextgreater(nums);
        vector<int> prevgreater(nums);
        // finding the nextlarger for all i's
        // first of all cleaign thee stack
        while(!st.empty())
        {
            st.pop();
        }

        for(int i = nums.size()-1 ; i>= 0 ; i--)
        {
            while(!st.empty() && (nums[st.top()] <= nums[i]))
            {
                st.pop();
            }
            if(st.empty())
            {
                nextgreater[i] = nums.size() - i;
            }
            else
            {
                nextgreater[i] = st.top() - i;
            }
            st.push(i);
        }

        // finding prev smaller

        while(!st.empty())
        {
            st.pop();
        }


        for(int i = 0 ; i<nums.size() ; i++)
        {
            while(!st.empty() && (nums[st.top()] < nums[i]))
            {
                st.pop();
            }
            if(st.empty())
            {
                prevgreater[i] = i+1;  // i - (-1);
            }
            else
            {
                prevgreater[i] = i - st.top();
            }

            st.push(i);
        }



        long long sumofminimums = 0;
       
        long long sumofmaximums = 0;
        for(int i = 0 ; i<nums.size() ; i++)
        {
            sumofminimums = (sumofminimums + ((long long)nums[i]*nextsmaller[i]*prevsmaller[i]));
            sumofmaximums = (sumofmaximums + ((long long)nums[i]*nextgreater[i]*prevgreater[i]));
        }

        long long ans = sumofmaximums - sumofminimums;

        return ans;

    } 
};