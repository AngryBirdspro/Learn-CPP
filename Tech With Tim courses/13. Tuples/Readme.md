# Tuples in C++
## What is a tuple? 
A **"tuple"** in C++ is a _list type_ available for C++ 11 and all versions above. A tuple can store multiple elememts and they _do not_ have to be the same data type. Below is an example of a declared tuple in C++:
```cpp
#include <tuple> // The tuple library is not native to C++ similarly to a string meaning it must be included
using namespace std;

int main()
{
    tuple <int, float, string, char, bool> list(1, 1.1, "Hello world", 'a', true)
    // tuple data type, followed by the datatypes of the elements enclosed with <>, and then the name of the tuple with the actual elements and their order must match with the order inside the <>

    return 0;
}

```

## Accessing tuples
```cpp
#include <iostream>
#include <tuple>
#include <string>
using namespace std;
int main()
{
    tuple <int, float, string, char, bool> list(1, 1.1, "Hello world", 'a', true)
    cout << get<1 /* Tuple element index */>(list);

    return 0;
}

```

## Changing tuple elements
```cpp
#include <tuple>
#include <string>
using namespace std;
int main()
{
    tuple <int, float, string, char, bool> list(1, 1.1, "Hello world", 'a', true)
    get<1 /* Tuple element index */>(list) = ".......";

    return 0;
}

```

## "make_tuple" and default-initialized tuples
```cpp
#include <tuple>
#include <string>
using namespace std;
int main()
{
    tuple <int, float, string, char, bool> list;

    return 0;
}

```
Above is what is generally referred to as a **"default-initialized tuple"** which is a tuple that although containing specified datatypes, has _no specified elements_. In this case, a function (contained in the tuple library) which is **"make_tuple()"** which is used to _specify the elemnts within the tuple_ otherwise the elements will be **randomized** and the randomized value will depend on its datatype. Below are 2 examples of how it is used:
```cpp
#include <tuple>
#include <string>
using namespace std;
int main()
{
    tuple <int, float, string, char, bool> list;
    list = make_tuple(1, 1.5, "Hello world", 'a', false)

    return 0;
}

```
```cpp
#include <tuple>
#include <string>
using namespace std;
int main()
{
    tuple <int, float, string, char, bool> list = make_tuple(1, 1.5, "Hello world", 'a', false);

    return 0;
}

```

## Swapping tuples
In order to swap tupples with **"swap()""**, the 2 tuples must be identical in the number of elements and the datatypes of the elements. Below is an example:
```cpp
#include <tuple>
using namespace std;
int main()
{
    tuple <int, int> list1 = make_tuple(1, 2);
    tuple <int, int> list2 = make_tuple(3, 4);

    list1.swap(list2); // This is also the same as "list2.swap(list1)"

    return 0;
}

```

## "tie()"
The tuple function **"tie"** basically _decomposes tuples_ into its own elements and _assigns tuple elements to said variables_. Below is an exmaple:
```cpp
#include <tuple>
using namespace std;
int main()
{
    tuple <int, int> list = make_tuple(1, 2);
    int x, y;

    tie(x, y) = list;

    return 0;
}

```

## Concatinating tuples with "tuple_cat()"
**tuple_cat"** is a function used to combine 2 existing tuples together. Below is an example:
```cpp
#include <tuple>
using namespace std;
int main()
{
    tuple <int, int> list1 = make_tuple(1, 2);
    tuple <int, int> list2 = make_tuple(3, 4);

    // METHOD 1
    tuple <int, int, int, int> list3 = tuple_cat(list1, list2); // When concatinatiing 2 tuples, the datatypes combined must be defined with the tuple

    // METHOD 2
    auto list3 = tuple_cat(list1, list2)

    return 0;
}

```
