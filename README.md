# Stack using queues in C++

Enqueue the new item first in a spare queue, move older items behind it, then swap queues. The front is always the stack top.

## Big O complexity

Push takes O(n) time. Top, pop, and empty take O(1). Total space is O(n).

## Run with C++17

```sh
c++ -std=c++17 demo.cpp -o demo
./demo
c++ -std=c++17 tests.cpp -o tests
./tests
```

Example output

```text
20
```
