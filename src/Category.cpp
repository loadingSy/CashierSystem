#include "../include/Category.h"
#include <iostream>
#include "../include/Input.h"
#include "../include/Format.h"

void CategoriesManager::promptAddCategory()
{
    std::cout << "--Add Category--\n\n";
    std::string name = getString("Enter Category name", {0,15}, true, false);
    double taxPercent = getNumber<double>("Enter tax percentage 0-100");
    Category newCategory {name, nextId, taxPercent};
    currentCategories[nextId] = newCategory;
    nextId++;
}

bool CategoriesManager::addCategory(int id, std::string name, double taxPercent)
{
    if(currentCategories.find(id) != currentCategories.end()) return false;
    currentCategories[id] = {name,id,taxPercent};
    return true;
}

bool CategoriesManager::removeCategory(int id)
{
    if(currentCategories.find(id) == currentCategories.end()) return false;
    currentCategories.erase(id);
    return true;
}

void CategoriesManager::promptRemoveCategory()
{
    while(true)
    {
        std::cout << "--Remove Category--\n\n";
        int id = getNumber<int>("Enter Category Id");
        
        if(currentCategories.find(id) == currentCategories.end())
        {
            std::cout << formatError("Category not found");
            continue;
        }
        currentCategories.erase(id);
        std::cout << formatMessage("Category deleted successfully");
        break;
    }
}

void CategoriesManager::viewCategories()
{
    for(auto &category : currentCategories)
    {
    }
}