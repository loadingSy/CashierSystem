#include "../include/Input.h"
#include <iostream>
#include <stdexcept>
#include <string>
#include "../include/Format.h"
#include <limits>

template<>
double getNumber(std::string prompt, std::pair<double, double> range)
{
    prompt = formatPrompt(prompt);
    std::string input;
    double value;

    while (true)
    {
        std::cout << prompt;
        std::getline(std::cin, input);

        if (std::cin.eof()) throw std::runtime_error("User canceled input");

        size_t start = input.find_first_not_of(" \t\n\r");
        if (start == std::string::npos)
        {
            std::cout << formatError("Empty input not allowed");
            continue;
        }
        size_t end = input.find_last_not_of(" \t\n\r");
        input = input.substr(start, end - start + 1);

        try
        {
            value = std::stod(input);
        }
        catch (const std::exception&)
        {
            std::cout << formatError("Invalid number format");
            continue;
        }

        if (range != std::pair{0.0,0.0} && (value < range.first || value > range.second))
        {
            std::cout << formatError("Value must be between " + std::to_string(range.first) + " and " + std::to_string(range.second));
            continue;
        }

        return value;
    }
}

template<>
int getNumber(std::string prompt, std::pair<int, int> range)
{
    prompt = formatPrompt(prompt);
    std::string input;
    int value;

    while (true)
    {
        std::cout << prompt;
        std::getline(std::cin, input);

        if (std::cin.eof()) throw std::runtime_error("User canceled input");

        size_t start = input.find_first_not_of(" \t\n\r");
        if (start == std::string::npos)
        {
            std::cout << formatError("Empty input not allowed");
            continue;
        }

        size_t end = input.find_last_not_of(" \t\n\r");
        input = input.substr(start, end - start + 1);

        try
        {
            value = std::stoi(input);
        }
        catch (const std::exception&)
        {
            std::cout << formatError("Invalid integer format");
            continue;
        }

        if (range != std::pair{0,0} && (value < range.first || value > range.second))
        {
            std::cout << formatError("Value must be between " + std::to_string(range.first) + " and " + std::to_string(range.second));
            continue;
        }

        return value;
    }
}

std::string getString(std::string prompt, std::pair<int, int> length, bool allowSpace, bool allowEmpty)
{
    prompt = formatPrompt(prompt);

    std::string input;
    while (true) 
    {
        std::cout << prompt;
        std::getline(std::cin,input);

        if(!allowEmpty && input.empty())
        {
            std::cout << formatError("Empty string not allowed");
            continue;
        }

        size_t start = input.find_first_not_of("\t\n\r");
        if(start == std::string::npos) continue;
        size_t end = input.find_last_not_of("\t\r\n");
        input = input.substr(start, end-start+1);

        if(std::cin.eof()) throw std::runtime_error("User canceled input");

        if(!allowSpace && input.find(' ') != std::string::npos)
        {
            std::cout << formatError("Spaces not allowed");
            continue;
        }

        if (length != std::pair{0,0} && (input.length() > length.second || input.length() < length.first)) 
        {
            std::cout << formatError("String length is not accepted");
            continue;
        }


        return input;
    }

    return "";
}
char getChar(std::string prompt, bool allowSpace, bool allowEmpty)
{
    prompt = formatPrompt(prompt);
    std::string input;

    while (true)
    {
        std::cout << prompt;
        std::getline(std::cin, input);

        if (std::cin.eof()) throw std::runtime_error("User canceled input");

        size_t start = input.find_first_not_of(" \t\n\r");
        if (start == std::string::npos)
        {
            if (allowEmpty) return '\0';

            std::cout << formatError("Empty input not allowed");
            continue;
        }

        size_t end = input.find_last_not_of(" \t\n\r");
        std::string trimmed = input.substr(start, end - start + 1);

        if (!allowSpace && trimmed.find(' ') != std::string::npos)
        {
            std::cout << formatError("Spaces not allowed");
            continue;
        }

        if (trimmed.length() != 1)
        {
            std::cout << formatError("Please enter exactly one character");
            continue;
        }

        return trimmed[0];
    }
}

void waitForEnter() {
    std::cin.clear();

    if (std::cin.rdbuf()->in_avail() > 0) {
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
    }

    std::cout << "Press Enter to continue..." << std::endl;

    std::string dummy;
    std::getline(std::cin, dummy);
}