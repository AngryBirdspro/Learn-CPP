# Introduction to vectors
## What are "vectors"
A C++ **"Vector"** is a sequence container that represent a resizable array. Below is an example:
```cpp
vector<int> vector1 = {1, 2, 3}
```

## ".capacity()"
A special feature of vectors in C++ can be observed when using the function **.capacity()**. After using **".push_back()"** to add an element, the vector will double its size to make room for the extra element unlike other list types. For example, if there was a vector with 4 elements by default, it also means its capacity is curently 4, but as soon as another element is added, it doubles its capacity to 8 but its size is still 5 and once a vector increases its capacity, it cannot be decreased.

## ".shrink_to_fit"
Because as mentioned previously that a vector not only doubles its capacity to store extra elements but also cannot be decreased even when an element is removed with **".pop_back()"**, this means its easy to have a lot of unecesary and unused memory. This is when the function **".shrink_to_fit"**

## Inserting and erasing elements in a vector
When the **.insert()** function is used, it must be used in the following format:
```cpp
vectorName.insert(vectorName.begin(), 1);
vectorName.insert(vectorName.begin() + 1, 1);
```

When erasing an element, the **.erase()** function is used as shown below:
```cpp
vectorName.erase(vectorName.begin());
vectorName.erase(vectorName.begin() + 1);
```

## Iterating through a vector
```cpp
for (int i = 0; i < v1.size(); i++)
    {
        cout << vectorName[i] << endl;
        this_thread::sleep_for(chrono::milliseconds(500));
    }
```
