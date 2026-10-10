#include <iostream>
#include <vector>
#include <chrono>
#include <thread>
using namespace std;

int main()
{
    vector<int> v1 = {1, 2, 3, 4};

    // Printing the second element of vector "v1"
    cout << "The second element of v1 is " << v1[1] << endl;
    this_thread::sleep_for(chrono::milliseconds(1500));

    // Instead of index 0, this method also works for printing out the first element of a vector
    cout << "The first element of v1 is " << v1.front() << endl;
    this_thread::sleep_for(chrono::milliseconds(1500));

    // Quick method of printing out last element of a vector
    cout << "The last element of v1 is " << v1.back() << endl;
    this_thread::sleep_for(chrono::milliseconds(1500));

    // .size() prints the number of elements in a vector
    cout << "v1 has " << v1.size() << " elements." << endl;
    this_thread::sleep_for(chrono::milliseconds(1500));

    // .capacity() prints the number of elements the vector can currently hold
    cout << "The capacity of v1 is " << v1.capacity() << "." << endl;
    this_thread::sleep_for(chrono::milliseconds(1500));

    // .push_back() adds an element to the end of the vector
    v1.push_back(5);
    this_thread::sleep_for(chrono::milliseconds(1500));

    // Printing out the capacity of "v1" again after appending an element
    cout << "The capacity of v1 is now " << v1.capacity() << "." << endl;
    this_thread::sleep_for(chrono::milliseconds(1500));

    // Removing the last element in v1 and then printing the last element
    v1.pop_back();
    this_thread::sleep_for(chrono::milliseconds(1500));
    cout << "The last element of v1 is now " << v1.back() << "." << endl;

    // Re-sizing v1 to equalize the capacity to its size and printing out both
    v1.shrink_to_fit();
    this_thread::sleep_for(chrono::milliseconds(1500));
    cout << "The size of v1 is now " << v1.size() << "." << endl;
    this_thread::sleep_for(chrono::milliseconds(800));
    cout << "The capacity of v1 is now" << v1.capacity() << "." << endl;
    this_thread::sleep_for(chrono::milliseconds(1500));

    // Inserting 5 to the vector v1 to the start then printing it out
    v1.insert(v1.begin(), 0);
    cout << "The first element of v1 is now " << v1[0] << endl;
    this_thread::sleep_for(chrono::milliseconds(1500));
    // Printing out the second element of v1 which is now 1
    cout << "The second element of v1 is now " << v1[1] << endl;
    this_thread::sleep_for(chrono::milliseconds(1500));

    // Erasing the first element of v1 and then printing it
    v1.erase(v1.begin());
    cout << "The first element of v1 is now " << v1[0] << endl;
    this_thread::sleep_for(chrono::milliseconds(1500));

    // Iterating through v1 with a for loop
    for (int i = 0; i < v1.size(); i++)
    {
        cout << v1[i] << endl;
        this_thread::sleep_for(chrono::milliseconds(500));
    }

    return 0;
}
