#include "../include/Format.h"
#include <iomanip>
#include <ios>
#include <sstream>
#include <string>
#include <string_view>


std::string formatPrompt(std::string_view prompt)
{
    std::stringstream ss;
    ss << std::left << std::setw(PromptWidth) << "\u2838" << prompt << ":";
    return ss.str();
}

std::string formatError(std::string_view error)
{
    std::stringstream ss;
    ss << std::left << std::setw(PromptWidth) << "\u26A0" << error << '\n';
    return ss.str();
}