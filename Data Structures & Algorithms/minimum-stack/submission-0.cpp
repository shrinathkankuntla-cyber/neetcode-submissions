class MinStack {
public:
        stack<int> st ;
        stack<int> Min_Stack ;
    MinStack() {
    }
    
    void push(int val) {
        if( Min_Stack.empty() || val <= Min_Stack.top()){
            Min_Stack.push(val);
        }
        st.push(val);
    }
    
    void pop() {
        if( st.top() == Min_Stack.top() ){
            Min_Stack.pop();
        }
        st.pop();
    }
    
    int top() {
        return st.top();
    }
    
    int getMin() {
        return Min_Stack.top();
    }
};
