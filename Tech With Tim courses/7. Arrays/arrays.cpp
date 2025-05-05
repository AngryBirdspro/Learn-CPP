#include <iostream>
#include <string>
#include <chrono>
#include <thread>
using namespace std; using namespace chrono; using namespace this_thread;

// An array is a list type in C++, C, and C#. They cannot be modified unlike a regular list and are enclosed 
// with {} although their element value can be modified and altered unlike a tuple which cannot be modified at all

// int arr[5] = {1, 2, 3, 4, 5}
// You don't need to put the amount of elements in the square brackets since C++ can infer the amount of elements declared in an array
// itself and the = in the line of code above is actually not neededs
// If the elements are left not declared, the elements must be specified in the square brackets

/*
If you directly cout "arr", it will give you a bunch of random gibberish. This is because when the array is defined, the elements are stored 
in a random location within the memory of the computer. The gibberish given in the terminal is actually the storage unit (memory location)
of the first element and is called a hexadecimal
*/

// If the elements within an array are not defined and are printed in the terminal, a random value will be printed even if you print a value
// beyond the value the array is set to meaning C++ will still print whatever random value it managed to pull out at the time it was told
// to write output in the terminal

// After you declare an array as for example int arr[x] you cannot assign the array with an initializer list after that

// sizeof() gives the size of the array in bytes, not to be confused witht the element count of the array

int main()
{
    // Each declared array with different values and data types
    int arr[] = {1, 2, 3, 4, 5};
    float arr2[] = {1.1, 2.2, 3.3, 4.4, 5.5};
    string arr3[] = {"Tom", "Jia"};
    char arr4[] = {'a', 'b', 'c', 'd', 'e'};
    int arr5[5];
    float arr6[5];
    string arr7[2];
    char arr8[5];

    // Printing the size of each array measured in bytes
    sleep_for(milliseconds(2000));
    cout << "The size of arr " << "is (in bytes): " << sizeof(arr) << endl;
    sleep_for(milliseconds(2000));
    cout << "The size of arr2 " << "is (in bytes): " << sizeof(arr2) << endl;
    sleep_for(milliseconds(2000));
    cout << "The size of arr3 " << "is (in bytes): " << sizeof(arr3) << endl;
    sleep_for(milliseconds(2000));
    cout << "The size of arr4 " << "is (in bytes): " << sizeof(arr4) << endl;
    sleep_for(milliseconds(2000));
    cout << "The size of arr5 " << "is (in bytes): " << sizeof(arr5) << endl;
    sleep_for(milliseconds(2000));
    cout << "The size of arr6 " << "is (in bytes): " << sizeof(arr6) << endl;
    sleep_for(milliseconds(2000));
    cout << "The size of arr7 " << "is (in bytes): " << sizeof(arr7) << endl;
    sleep_for(milliseconds(2000));
    cout << "The size of arr8 " << "is (in bytes): " << sizeof(arr8) << endl;
    sleep_for(milliseconds(2000));

    // Printing the memory location of the first element in each array
    cout << "The hexadecimal memory location of the first element of arr is: " << arr << endl;
    sleep_for(milliseconds(2000));
    cout << "The hexadecimal memory location of the first element of arr2 is: " << arr2 << endl;
    sleep_for(milliseconds(2000));
    cout << "The hexadecimal memory location of the first element of arr3 is: " << arr3 << endl;
    sleep_for(milliseconds(2000));
    cout << "The hexadecimal memory location of the first element of arr4 is: " << arr4 << endl;
    sleep_for(milliseconds(2000));
    cout << "The hexadecimal memory location of the first element of arr5 is: " << arr5 << endl;
    sleep_for(milliseconds(2000));
    cout << "The hexadecimal memory location of the first element of arr6 is: " << arr6 << endl;
    sleep_for(milliseconds(2000));
    cout << "The hexadecimal memory location of the first element of arr7 is: " << arr7 << endl;
    sleep_for(milliseconds(2000));
    cout << "The hexadecimal memory location of the first element of arr8 is: " << arr8 << endl;
    sleep_for(milliseconds(2000));

    // Printing one element of each array
    cout << "The first element of arr is: " << arr[0] << endl;
    sleep_for(milliseconds(2000));
    cout << "The 3rd element of arr2 is: " << arr2[2] << endl;
    sleep_for(milliseconds(2000));
    cout << "The second element of arr3 is: " << arr3[1] << endl;
    sleep_for(milliseconds(2000));
    cout << "The fourth element of arr4 is: " << arr4[3] << endl;
    sleep_for(milliseconds(2000));
    cout << "The first element of arr5 is: " << arr5[0] << endl;
    sleep_for(milliseconds(2000));
    cout << "The second element of arr6 is: " << arr6[1] << endl;
    sleep_for(milliseconds(2000));
    cout << "The third element of arr7 is: " << arr7[2] << endl;
    sleep_for(milliseconds(2000));
    cout << "The fourth element of arr8 is: " << arr8[3] << endl;
    sleep_for(milliseconds(2000));

    // Printing out the first element of each array after it has been changed
    arr[0] = 2;
    arr2[0] = 1.2;
    arr3[0] = "Keon";
    arr4[0] = '?';
    cout << "The first element of arr is now: " << arr[0] << endl;
    sleep_for(milliseconds(2000));
    cout << "The first element of arr2 is now: " << arr2[0] << endl;
    sleep_for(milliseconds(2000));
    cout << "The first element of arr3 is now: " << arr3[0] << endl;
    sleep_for(milliseconds(2000));
    cout << "The first element of arr4 is now: " << arr4[0] << endl;
    sleep_for(milliseconds(2000));
    
    arr5[0] = 2;
    arr6[0] = 1.2;
    arr7[0] = "Keon";
    arr8[0] = '?';
    cout << "The first element of arr5 is now: " << arr5[0] << endl;
    sleep_for(milliseconds(2000));
    cout << "The first element of arr6 is now: " << arr6[0] << endl;
    sleep_for(milliseconds(2000));
    cout << "The first element of arr7 is now: " << arr7[0] << endl;
    sleep_for(milliseconds(2000));
    cout << "The first element of arr8 is now: " << arr8[0] << endl;

    return 0;
}
