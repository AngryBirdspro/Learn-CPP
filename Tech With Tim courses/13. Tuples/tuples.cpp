#include <iostream>
#include <string>
#include <chrono>
#include <thread>
#include <tuple>
using namespace std; using namespace chrono; using namespace this_thread;

int main()
{
    tuple <int, string> person(17, "Tom");

    cout << get<0>(person) << endl; // Printing out the first element in the tuple "person"
    cout << get<1>(person) << endl; // Printing out the second element in the tuple "person"

    sleep_for(milliseconds(1500));

    get<1>(person) = "Keon"; // Changing the first element in the tuple "person"
    cout << get<1>(person) << endl; // Printing out the second modified element in the tuple "person"

    sleep_for(milliseconds(1500));

    tuple <int, float, string, char, bool> custom_list;

    // Printing out each element before declaring the tuple elements
    cout << get<0>(custom_list) << endl;
    sleep_for(milliseconds(900));
    cout << get<1>(custom_list) << endl;
    sleep_for(milliseconds(900));
    cout << get<2>(custom_list) << endl;
    sleep_for(milliseconds(900));
    cout << get<3>(custom_list) << endl;
    sleep_for(milliseconds(900));
    cout << get<4>(custom_list) << endl;
    sleep_for(milliseconds(1500));

    custom_list = make_tuple(1, 1.1, "Hello world", 'a', false); // Declaring the tuple elements with "make_tuple()"

    // Printing out each element after declaring the tuple elements
    cout << get<0>(custom_list) << endl;
    sleep_for(milliseconds(900));
    cout << get<1>(custom_list) << endl;
    sleep_for(milliseconds(900));
    cout << get<2>(custom_list) << endl;
    sleep_for(milliseconds(900));
    cout << get<3>(custom_list) << endl;
    sleep_for(milliseconds(900));
    cout << get<4>(custom_list) << endl;
    sleep_for(milliseconds(1500));

    tuple <int, int> list1 = make_tuple(1, 2);
    tuple <int, int> list2 = make_tuple(3, 4);

    list1.swap(list2); // Swapping the elements of "list1" and "list2" and is also the same as "list2.swap(list1)"

    cout << get<0>(list1) << endl;
    sleep_for(milliseconds(900));
    cout << get<1>(list1) << endl;
    sleep_for(milliseconds(900));
    cout << get<0>(list2) << endl;
    sleep_for(milliseconds(900));
    cout << get<1>(list2) << endl;
    sleep_for(milliseconds(1500));

    int x, y;
    tie(x, y) = list1;

    cout << x << endl;
    sleep_for(milliseconds(900));
    cout << y << endl;
    sleep_for(milliseconds(1500));

    auto list3 = tuple_cat(list1, list2); // Combining "list1" and "list2" into a single tuple called "list3"
    cout << get<0>(list3) << endl;
    sleep_for(milliseconds(900));
    cout << get<1>(list3) << endl;
    sleep_for(milliseconds(900));
    cout << get<2>(list3) << endl;
    sleep_for(milliseconds(900));
    cout << get<3>(list3) << endl;

    return 0;
}
