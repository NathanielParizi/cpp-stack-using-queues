#include "solution.hpp"
#include <cassert>

int main() {
    using namespace practice;
    Stack s; s.push(10); s.push(20); assert(s.pop()==20);
    s.push(30); assert(s.top()==30 && s.pop()==30 && s.pop()==10 && s.empty());
}
