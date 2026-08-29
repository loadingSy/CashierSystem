#include <iostream>
#include "../include/UiHandler.h"
#include "../include/Input.h"
#include "../include/Category.h"
#include "../include/Format.h"

void promptAddCategory(CategoriesManager &catMan)
{
    std::cout << "--Add Category--\n";
    std::string name = getString("Enter Category name", {0,15}, true, false);
    double taxPercent = getNumber<double>("Enter tax percentage 0-100", {0,100});
    if(catMan.addCategory(name, taxPercent))
    {
        std::cout << formatMessage("Category created successfully");
    }
    else {
        std::cout << formatError("Category creation failed");
    }
    waitForEnter();
}

void promptRemoveCategory(CategoriesManager &catMan)
{
    std::cout << "--Remove Category--\n";
    int id = getNumber<int>("Enter Category Id", {0, 0});
    
    if(catMan.removeCategory(id))
    {
        std::cout << formatMessage("Category removed.");
    }
    else {
        std::cout << formatError("Category removal failed");
    }
    waitForEnter();
}

void viewCategories(CategoriesManager &catMan)
{
    std::vector<std::vector<std::string>> table;

    const auto &currentCategories = catMan.getCurrentCategories();
    if(currentCategories.empty()) 
    {
        std::cout << formatError("Categories empty");
        waitForEnter();
        return;
    }
    table.push_back({"Id", "Name", "Tax %"});
    for(auto &[id, cat] : currentCategories)
    {
        table.push_back({std::to_string(id), cat.name, std::to_string(cat.taxPercent)});
    }
    std::cout << formatTable(table);
    waitForEnter();
}