#include "../include/Category.h"
#include <iomanip>
#include <ios>
#include <iostream>
#include "../include/Format.h"


void CategoriesManager::addCategory(int id)
{
    std::cout << "--Add Category--\n\n";
    std::cout << std::left << std::setw(PromptWidth) << "Enter Category name:";
    std::string input;
    std::cin >> input;
}