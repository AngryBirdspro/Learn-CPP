#include <iostream>
#include <string>
#include <set>
#include <chrono>
#include <thread>

int main()
{
    std::set<char> s1 = {'A', 'B', 'C', 'A', 'B', 'C'};

    for (auto itr = s1.begin(); itr != s1.end(); itr++)
    {
        std::cout << *itr << std::endl; // The output will only be 'A', 'B', and 'C' because if there are duplicates in a set, they will be ignored because the set only cares if the
                                        // element exists
    }

    // Checking if an element exists
    if (s1.find('A') == s1.end())
    {
        std::cout << "This element does not exist" << std::endl;
    }
    else
    {
        std::cout << "This element does exist" << std::endl;
    }

    std::this_thread::sleep_for(std::chrono::milliseconds(1500));

    // Practical
    std::string message = "Hello, my name is Tom and I come from Beijing in China";
    std::set<char> exists;

    for (int i = 0; i < message.length(); i++)
    {
        exists.insert(message[i]);
    }

    for (auto itr = exists.begin(); itr != exists.end(); itr++)
    {
        std::cout << *itr;
    }

    return 0;
}
