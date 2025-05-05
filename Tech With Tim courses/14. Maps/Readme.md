# Introduction to maps
## What is a map
A **"map"** in C++ is similair to a dictionary in Python and other programming languages, the elements inside are _accessed with a unique key_ rather than an index structure like with a vector, tuple, array or any other list type for exampe. The map is _not native_ to vanilla C++ meaning the library must be included. Because maps do not follow the index structure, the elements cannot be retrieved using anything such as a while or for loop or anything else related to _indexing the values_. Below is an example of a map in C++:
```cpp
#include <iostream>
#include <map>
using namespace std;

int main()
{
    map<char, int> example = // The keys (first element) and values (second element) in the same map must remain the same
    {
        {'a', 1}, // Pairs
        {'b', 2},
        {'c', 3}
    };

    return 0;
}

```

## Accessing map elements
```cpp
cout << example['a'] << endl; // Will return '1'
cout << example['d'] << endl; // Will return '0' because 'd' is not mapped and therefore by default as an integer is 0
```

## Adding pairs to a map
```cpp
// Both work, but the 2nd line is the official C++ way of initializing a pair. The 3rd-4th line is just an alternate method of the 2nd line
example['d'] = 4;
example.insert(pair<char, int>('e', 5));

```

## Clearing a map
```cpp
example.clear() // Every pair will be removed with ".clear()"
```

## Checking is a map is empty
Much like with "cin.fail()", and function can be used and printed which will return a boolean statement as to if a map is empty or not using **".empty()"**. Below is an example:
```cpp
example.empty();
```

## Iterating through a map
A complex for loop is needed to print out the elements of a map because it does not follow the index structure. Below is an example:
```cpp
#include <iostream>
#include <map>
using namespace std;

int main()
{
    map<char, int> example =
    {
        {'a', 1},
        {'b', 2},
        {'c', 3}
    };

    for (map<char, int>::iterator itr = example.begin(); itr != example.end(); itr++)
    {
        // Printing out itr itself will not work because it is a pointer to a pair and even then a pair cannot be directly printed like that. The iterator variable must be dereferenced first with the "*" and then specified with ".first" which is the key or ".second" which is the value. "itr->second" also works.
        cout << (*itr).first;
        cout << itr->second;
    }

    return 0;
}
```
