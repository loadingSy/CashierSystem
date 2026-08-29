#pragma once
#include <string>
#include <string_view>
#include <vector>
constexpr int PromptWidth = 35;

std::string formatPrompt(std::string_view prompt);

std::string formatError(std::string_view error);

std::string formatMessage(std::string_view message);


std::string formatTable(const std::vector<std::vector<std::string_view>>& tableElements, bool seperateEachRow = false, char verticalSeperator = '|', char horizontalSeperator = '-', char collisionSeperator = '+');
std::string formatTable(const std::vector<std::vector<std::string>>& tableElements, bool seperateEachRow = false, char verticalSeperator = '|', char horizontalSeperator = '-', char collisionSeperator = '+');

void sToLower(std::string &str);
void sToTitleCase(std::string &str);

std::string trimStringWs(std::string str);