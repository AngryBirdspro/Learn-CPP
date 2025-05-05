#include <iostream>
#include <map>
#include <chrono>
#include <thread>
using namespace std; using namespace chrono; using namespace this_thread;

int main()
{
    map<char, int> example =
    {
        {'a', 1},
        {'b', 2},
        {'c', 3}
    };

    // Printing the value mapped with the key 'a' in "example"
    cout << example['a'] << endl;
    sleep_for(milliseconds(1500));

    // Printing out 'd' after initializing it
    example['d'] = 4;
    cout << example['d'] << endl;
    sleep_for(milliseconds(1500));

    // Printing out 'e' after initializing it
    example.insert(pair<char, int>('e', 5));
    cout << example['e'] << endl;
    sleep_for(milliseconds(1500));

    // Printing out 'f' after initializing it
    pair<char, int> pair6('f', 6);
    example.insert(pair6);
    cout << example['f'] << endl;
    sleep_for(milliseconds(1500));

    // Iterating through "example" with a for loop
    for (map<char, int>::iterator itr = example.begin(); itr != example.end(); itr++)
    {
        cout << (*itr).first << ", " << itr->second << endl;
        sleep_for(milliseconds(880));
    }
    sleep_for(milliseconds(1500));

    // Removing the key 'a'
    example.erase('a');
    // Printing out 'a' after erasing it
    cout << example['a'] << endl;
    sleep_for(milliseconds(1500));

    // Removing the key 'f'
    example.erase(pair6.first);
    // Printing out 'f' after erasing it
    cout << example['f'] << endl;
    sleep_for(milliseconds(1500));

    // Printing an element from "example" before clearing it
    cout << example['c'] << endl;
    sleep_for(milliseconds(1500));
    // Clearing "example"
    example.clear();
    // Printing a key from "example" after it is cleared
    cout << example['c'] << endl;

    return 0;
}
