#include "../include/Format.h"
#include <iomanip>
#include <ios>
#include <sstream>
#include <string>


std::string formatPrompt(std::string prompt)
{
    std::stringstream ss;
    ss << std::left << std::setw(PromptWidth) << "\u2838" << prompt << ":";
    return ss.str();
}