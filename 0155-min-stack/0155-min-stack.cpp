class MinStack {
public:

    stack<int> st;
    stack<int> minst;

    MinStack() {

    }
    
    void push(int value) {
        if(this->minst.size() ==  0) this->minst.push(value);
        else if(this->minst.size() && this->minst.top()>=value ){
            this->minst.push(value);
        }
        this->st.push(value);

    }
    
    void pop() {
        if(this->minst.size() && this->st.size() && this->st.top() == this->minst.top()){
            this->minst.pop();
        }
        this->st.pop();
        
    }
    
    int top() {
        return this->st.top();
    }
    
    int getMin() {
        return this->minst.top();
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