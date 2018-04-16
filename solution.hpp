#pragma once

#include <queue>
#include <stdexcept>

namespace practice {

class Stack {
    std::queue<int> active,spare;
public:
    void push(int x) {
        spare.push(x);
        while (!active.empty()) { spare.push(active.front()); active.pop(); }
        active.swap(spare);
    }
    int top() const {
        if (active.empty()) throw std::out_of_range("Empty stack");
        return active.front();
    }
    int pop() { int x=top(); active.pop(); return x; }
    bool empty() const { return active.empty(); }
};

} // namespace practice
