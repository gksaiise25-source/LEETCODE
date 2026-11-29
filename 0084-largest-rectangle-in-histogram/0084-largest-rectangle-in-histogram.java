class Solution {
    public int largestRectangleArea(int[] heights) {
        int n = heights.length;
        Stack<Integer> st = new Stack<>();
        int[] right = new int[n]; //right smallest
        int[] left = new int[n];   //left smallest

        //right smallest element index
        for(int i=n-1;i>=0;i--){
            while(!st.isEmpty() && heights[st.peek()] >= heights[i]){
                st.pop();
            }
            right[i] = (st.isEmpty())? n:st.peek();
            st.push(i);
        }

        while(!st.isEmpty()){
            st.pop();
        }

        //left smallest element index
        for(int i=0;i<n;i++){
            while(!st.isEmpty() && heights[st.peek()] >= heights[i]){
                st.pop();
            }
            left[i] = (st.isEmpty())? -1:st.peek();
            st.push(i);
        }

        int ans = 0;
        for(int i=0;i<n;i++){
            int w = right[i]-left[i]-1;
            int a = heights[i] * w;
            ans = Math.max(ans,a);
        }
        return ans;
    }
}