#include <vector>
#include <iostream>
using namespace std;

class CustomStack {
private:
    vector<int> stack;
    vector<int> inc;
    int maxSize;

public:
    CustomStack(int maxSize) {
        this->maxSize = maxSize;
    }

    void push(int x) {
        if (stack.size() < maxSize) {
            stack.push_back(x);
            inc.push_back(0); // No increment yet
        }
    }

    int pop() {
        if (stack.empty()) return -1;

        int i = stack.size() - 1;
        int res = stack[i] + inc[i];
        
        // Pass increment down to next element
        if (i > 0)
            inc[i - 1] += inc[i];
        
        stack.pop_back();
        inc.pop_back();

        return res;
    }

    void increment(int k, int val) {
        int i = min(k, (int)stack.size()) - 1;
        if (i >= 0) {
            inc[i] += val;
        }
    }
};
