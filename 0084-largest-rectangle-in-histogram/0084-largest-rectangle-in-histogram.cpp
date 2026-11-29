class Solution {
public:
    int largestRectangleArea(vector<int>& heights) {
        int n = heights.size();
        stack<int> st;
        vector<int> right(n,0);  //right smallest
        vector<int> left(n,0);   //left smallest

        //right smallest element index
        for(int i=n-1;i>=0;i--){
            while(st.size() != 0 && heights[st.top()] >= heights[i]){
                st.pop();
            }
            right[i] = (st.empty())? n:st.top();
            st.push(i);
        }

        while(!st.empty()){
            st.pop();
        }

        //left smallest element index
        for(int i=0;i<n;i++){
            while(st.size() != 0 && heights[st.top()] >= heights[i]){
                st.pop();
            }
            left[i] = (st.empty())? -1:st.top();
            st.push(i);
        }

        int ans = 0;
        for(int i=0;i<n;i++){
            int w = right[i]-left[i]-1;
            int a = heights[i] * w;
            ans = max(ans,a);
        }
        return ans;
    }
};