class MyQueue {
    stack<int> inStack;
    stack<int> outStack;

    void transfer(){
        if(outStack.empty()){
            while(!inStack.empty()){
                outStack.push(inStack.top());
                inStack.pop();
            }
        }
    }

public:
    MyQueue() {}
    
    void push(int x) {
        inStack.push(x);
    }
    
    int pop() {
        transfer();
        int val = outStack.top();
        outStack.pop();
        return val;
    }
    
    int peek() {
        transfer();
        return outStack.top();
    }
    
    bool empty() {
        return inStack.empty() && outStack.empty();
    }
};


// Pattern: Two Stacks (Amortized O(1) Queue)
// Time Complexity: O(1) amortized per operation (worst-case O(N) for pop/peek)
// Space Complexity: O(N)