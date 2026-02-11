// flipbyte.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <string>

int FlipByte(int number)
{
    int mask = 0b00000001;
    int result = 0;

    for (int i = 0; i <= 7; i++)
    {
        if ((number >> i) & mask)
        {
            result |= mask << (7 - i);
        }
    }

    return result;
}

bool IsNumber(std::string str)
{
    if (str.empty()) return false;

    if (str[0] == '-') str = str.substr(1);

    for (char ch : str) {
        if (!std::isdigit(ch)) return false;
    }

    return true;
}

int main(int argc, char* argv[])
{
    if (argc != 2)
    {
        std::cout << "Usage: flipbyte.exe <byte>" << std::endl;
        return 0;
    }

    std::string byte = argv[1];

    if (!IsNumber(byte))
    {
        std::cout << "Argument is not a number" << std::endl;
        return 0;
    }

    if (std::stoi(byte) < 0 || std::stoi(byte) > 255)
    {
        std::cout << "Argument out of range" << std::endl;
        return 0;
    }

    std::cout << FlipByte(std::stoi(byte)) << std::endl;
    return 0;
}

