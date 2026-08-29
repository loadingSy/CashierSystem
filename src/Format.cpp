#include "../include/Format.h"
#include <cctype>
#include <iomanip>
#include <ios>
#include <iostream>
#include <sstream>
#include <string>
#include <string_view>
#include <vector>


std::string center(const std::string& text, int width, char filler = ' ') {
    if (text.length() >= width) {
        return text; 
    }
    size_t pad_left = (width - text.length()) / 2;
    size_t pad_right = width - text.length() - pad_left;
    
    return std::string(pad_left, filler) + text + std::string(pad_right, filler);
}

std::string center(const std::string_view& text, int width, char filler = ' ') {
    if (text.length() >= width) {
        return std::string{text}; 
    }
    size_t pad_left = (width - text.length()) / 2;
    size_t pad_right = width - text.length() - pad_left;
    
    return std::string(pad_left, filler) + std::string{text} + std::string(pad_right, filler);
}

std::string center(const char& text, int width, char filler = ' ') {
    
    size_t pad_left = (width - 1) / 2;
    size_t pad_right = width - 1 - pad_left;
    
    return std::string(pad_left, filler) + text + std::string(pad_right, filler);
}

std::string formatPrompt(std::string_view prompt)
{
    std::stringstream ss;
    ss << std::left << std::setw(PromptWidth) << ("-" + std::string{prompt} + ":" ) << "-|";
    return ss.str();
}

std::string formatError(std::string_view error)
{
    std::stringstream ss;
    ss << std::left << std::setw(PromptWidth) << ("\u26A0" + std::string{error}) << '\n';
    return ss.str();
}

std::string formatMessage(std::string_view message)
{
    std::stringstream ss;
    ss << std::left << std::setw(PromptWidth) << (std::string{"-"} + std::string{message}) << '\n';
    return ss.str();
}

std::string formatTable(const std::vector<std::vector<std::string_view>>& tableElements, bool seperateEachRow, char verticalSeperator, char horizontalSeperator, char collisionSeperator)
{
    // {
        std::stringstream ss;
    std::vector<int> maxWidth(tableElements[0].size(),0);
    //rows
    for(int row = 0; row < tableElements.size(); row++)
    {
        //columns
        for(int column = 0; column < tableElements[row].size(); column++)
        {
            if(tableElements[row][column].length() > maxWidth[column]) maxWidth[column] = tableElements[row][column].length();
        }
    }

    for(int row = 0; row < tableElements.size(); row++)
    {

        int length = 0;
        for(int column = 0; column < tableElements[row].size(); column++)
        {
            length += maxWidth[column] + tableElements[row][column].length() + 3;
            ss << std::left << center(tableElements[row][column], maxWidth[column]);
            ss << std::left << center(verticalSeperator, 3, ' ');

        }
        ss << '\n';
        if(seperateEachRow || row == 0)
        {
            for(int i = 0; i < tableElements[0].size(); i++)
            {
                ss << center(horizontalSeperator, maxWidth[i], horizontalSeperator);
                ss << center(collisionSeperator, 3, '-');
            }
            ss << '\n';
        }
        
    }
    // }

    // std::stringstream ss;




    return ss.str();
}

std::string formatTable(const std::vector<std::vector<std::string>>& tableElements, bool seperateEachRow, char verticalSeperator, char horizontalSeperator, char collisionSeperator)
{
    std::stringstream ss;
    std::vector<int> maxWidth(tableElements[0].size(),0);
    //rows
    for(int row = 0; row < tableElements.size(); row++)
    {
        //columns
        for(int column = 0; column < tableElements[row].size(); column++)
        {
            if(tableElements[row][column].length() > maxWidth[column]) maxWidth[column] = tableElements[row][column].length();
        }
    }

    for(int row = 0; row < tableElements.size(); row++)
    {

        int length = 0;
        for(int column = 0; column < tableElements[row].size(); column++)
        {
            length += maxWidth[column] + tableElements[row][column].length() + 3;
            ss << std::left << center(tableElements[row][column], maxWidth[column]);
            ss << std::left << center(verticalSeperator, 3, ' ');

        }
        ss << '\n';
        if(seperateEachRow || row == 0)
        {
            for(int i = 0; i < tableElements[0].size(); i++)
            {
                ss << center(horizontalSeperator, maxWidth[i], horizontalSeperator);
                ss << center(collisionSeperator, 3, '-');
            }
            ss << '\n';
        }
        
    }
    return ss.str();
}


void sToLower(std::string &str)
{
    for(int i = 0; i < str.length(); i++)
    {
        str[i] = std::tolower(str[i]);
    }
}

void sToTitleCase(std::string &str)
{
    for(int i = 1; i < str.length(); i++)
    {
        str[i] = std::tolower(str[i]);
    }
    str[0] = std::toupper(str[0]);
}

std::string trimStringWs(std::string str)
{
    size_t start = str.find_first_not_of("\t\n\r");
    if(start == std::string::npos) return "";
    size_t end = str.find_last_not_of("\t\r\n");
    str = str.substr(start, end-start+1);
    return str;
}