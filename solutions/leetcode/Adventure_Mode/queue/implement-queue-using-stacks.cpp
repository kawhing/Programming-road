//
// Created by kawhing on 2026/12/26.
//
class MyQueue {
public:
    MyQueue() {

    }
    stack<int> stack1, stack2;
    void push(int x) {
        this->stack1.push(x);
    }

    int pop() {
        while(this->stack1.size() > 1){
            this->stack2.push(this->stack1.top());
            this->stack1.pop();
        }
        int x;
        if(this->stack1.size() == 1){
            x = stack1.top();
            this->stack1.pop();
        }
        while(this->stack2.size() > 0){
            this->stack1.push(this->stack2.top());
            this->stack2.pop();
        }
        return x;
    }

    int peek() {
        while(this->stack1.size() > 1){
            this->stack2.push(this->stack1.top());
            this->stack1.pop();
        }
        int x;
        if(this->stack1.size() == 1){
            x = this->stack1.top();
        }
        while(this->stack2.size() > 0){
            this->stack1.push(this->stack2.top());
            this->stack2.pop();
        }
        return x;
    }

    bool empty() {
        return this->stack1.empty();
    }
};

/**
 * Your MyQueue object will be instantiated and called as such:
 * MyQueue* obj = new MyQueue();
 * obj->push(x);
 * int param_2 = obj->pop();
 * int param_3 = obj->peek();
 * bool param_4 = obj->empty();
 */