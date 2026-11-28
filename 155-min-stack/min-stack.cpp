
class MinStack {
public:
    stack<long long> st;
    long long mins;
    MinStack() {
        
    }
    void push(int val) {
        if(st.empty()) {
            st.push(val);
            mins = val;
        }
        else {
            if(val < mins) {
                st.push(2LL * val - mins);
                mins = val;
            }
            else {
                st.push(val);
            }
        }
    }
    void pop() {
        if(st.top() < mins) {
            mins = 2 * mins - st.top();
        }
        st.pop();
    }
    int top() {
        if(st.top() < mins) {
            return mins;
        }
        return st.top();
    }
    int getMin() {
        return mins;
    }
};


/**
 * Your MinStack object will be instantiated and called as such:
 * MinStack* obj = new MinStack();
 * obj->push(value);
 * obj->pop();
 * int param_3 = obj->top();
 * int param_4 = obj->getMin();
 */