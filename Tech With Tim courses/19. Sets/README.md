# Introduction to sets in C++
## What is a set?
A set is an associative container where all elements must be unique, and just like a map/dictionary, the order does not matter. The reason each element must be unique is because the value of the element itself is what identifies its existance. Because sets do not follow the index law, the output order of each element is randomized.

```cpp
#include <set>
#include <iostream>
int main {
    std::set<char> s1 = {'A', 'B', 'C', 'A', 'B', 'C'};
    for (auto itr = s1.begin(); itr != s1.end(); itr++) {
        std::cout << *itr << std::endl; // The output will only be 'A', 'B', and 'C' because if there are duplicates in a set, they will be ignored because the set only cares if the element exists
    }
    return 0;
}
```

## Why use a set?
Reasons for using a set can be the same reasons for using a map. One of them being because elements can be located instantly because the value of the element itself it what C++ would look for contrary to a vector, list, or even array where C++ located elements by viewing the index location of where the element could be.
