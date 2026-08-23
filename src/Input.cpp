#include "../include/Input.h"
#include <iostream>
#include "../include/Format.h"

template<>
double getNumber(std::string prompt, std::pair<double, double> range)
{

}

template<>
int getNumber(std::string prompt, std::pair<int, int> range)
{
    
}

std::string getString(std::string prompt, std::pair<int, int> length, bool allowSpace, bool allowEmpty)
{
    std::cout << formatPrompt(prompt);
    return "";
}
// char getChar(std::string prompt);