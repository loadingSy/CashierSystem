#include "../include/Category.h"
#include <iostream>
#include "../include/Input.h"


void CategoriesManager::addCategory(int id)
{
    std::cout << "--Add Category--\n\n";
    getString("Enter Category name");
    std::string input;
    std::cin >> input;
}