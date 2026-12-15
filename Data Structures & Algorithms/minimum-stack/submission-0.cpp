class MinStack {
    std::stack<int> my_stack;
    std::stack<int> min_stack;

public:
    MinStack() {
        
    }
    
    void push(int val) {
        if(min_stack.empty()){
            min_stack.push(val);
            my_stack.push(val);
            return;
        }
        if(val < min_stack.top()){
            min_stack.push(val);
        }else{
            min_stack.push(min_stack.top());
        }
        my_stack.push(val);

    }
    
    void pop() {
        my_stack.pop();
        min_stack.pop();
    }
    
    int top() {
        return my_stack.top();
    }
    
    int getMin() {
        return min_stack.top();
    }
};
