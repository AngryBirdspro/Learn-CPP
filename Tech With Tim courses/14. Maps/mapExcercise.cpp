#include <iostream>
#include <map>
#include <string>

using namespace std;

int main()
{
    string str1 = "Hello world, my name is Tom and I am from China";
    map<char, int> charCount;

    for (int stringITR = 0; stringITR < str1.length(); stringITR++)
    {
        char character = str1[stringITR];

        if (charCount.find(character) == charCount.end())
        {
            charCount[character] = 0;
        }
        charCount[character]++;
    }

    for (auto mapITR = charCount.begin(); mapITR != charCount.end(); mapITR++)
    {
        cout << mapITR->first << ": " << mapITR->second << endl;
    }

    return 0;
}
