class MinStack {
public:

    stack<int> st,minst;

    MinStack() {

    }
    
    void push(int value) {
        this->st.push(value);
        if(this->minst.empty() || this->minst.top()>=value ){
            this->minst.push(value);
        }

    }
    
    void pop() {
        if(this->minst.size() && this->st.size() && this->st.top() == this->minst.top()){
            this->minst.pop();
        }
        this->st.pop();
        
    }
    
    int top() {
        return  this->st.empty() ? -1 : this->st.top();
    }
    
    int getMin() {
        return this->minst.empty() ? -1 : this->minst.top();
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