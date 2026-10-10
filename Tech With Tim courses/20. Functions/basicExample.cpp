#include <iostream>

float cToF(float celcius)
{
    float fahrenheit = (celcius * 9.0 / 5.0) + 32.0;
    return fahrenheit;
}

int main()
{
    std::cout << "Enter a temperature in Celcius: ";
    float celcius;
    std::cin >> celcius;

    std::cout << celcius << "°C is " << cToF(celcius) << "°F" << std::endl;

    return 0;
}
