#include "../include/Category.h"
#include <iostream>
#include <string>
#include <string_view>
#include <vector>
#include "../include/Input.h"
#include "../include/Format.h"

void CategoriesManager::promptAddCategory()
{
    std::cout << "--Add Category--\n\n";
    std::string name = getString("Enter Category name", {0,15}, true, false);
    double taxPercent = getNumber<double>("Enter tax percentage 0-100", {0,100});
    Category newCategory {name, nextId, taxPercent};
    while (currentCategories.find(nextId) != currentCategories.end()) 
    {
        nextId++;
    }
    currentCategories[nextId] = newCategory;
    nextId++;
}

bool CategoriesManager::addCategory(std::string name, double taxPercent)
{
    while (currentCategories.find(nextId) != currentCategories.end()) 
    {
        nextId++;
    }
    currentCategories[nextId] = {name,nextId,taxPercent};
    nextId++;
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
    std::vector<std::vector<std::string>> table;
    
    table.push_back({"Id", "Name", "Tax %"});
    for(auto &[id, cat] : currentCategories)
    {
        table.push_back({std::to_string(id), cat.name, std::to_string(cat.taxPercent)});
    }
    std::cout << formatTable(table);
}