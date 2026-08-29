#include <iostream>
#include "../include/UiHandler.h"
#include "../include/Input.h"
#include "../include/SystemManager.h"
#include "../include/Format.h"

void promptAddCategory(SystemManager &ssManager)
{
    std::cout << "--Add Category--\n";
    std::string name = getString("Enter Category name", {0,15}, true, false);
    double taxPercent = getNumber<double>("Enter tax percentage 0-100", {0,100});
    if(ssManager.addCategory(name, taxPercent))
    {
        std::cout << formatMessage("Category created successfully");
    }
    else {
        std::cout << formatError("Category creation failed");
    }
    waitForEnter();
}

void promptRemoveCategory(SystemManager &ssManager)
{
    std::cout << "--Remove Category--\n";
    int id = getNumber<int>("Enter Category Id", {0, 0});
    
    if(ssManager.removeCategory(id))
    {
        std::cout << formatMessage("Category removed.");
    }
    else {
        std::cout << formatError("Category removal failed");
    }
    waitForEnter();
}

void viewCategories(SystemManager &ssManager)
{
    std::vector<std::vector<std::string>> table;

    const auto &currentCategories = ssManager.getCategoriesManager().getCurrentCategories();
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

void promptAddProduct(SystemManager &ssManager)
{
    std::cout << "--Add Product--\n";
    std::string name = getString("Enter Product name", {0,15}, true, false);
    int id = getNumber<int>("Enter Product id (aka. barcode)");
    double price = getNumber<double>("Enter price in default currency");
    int stockAmount = getNumber<int>("Enter Initial Stock Amount");
    int categoryId = getNumber<int>("Enter Category Id (-1 to view Categories)");
    if(categoryId == -1)
    {
        viewCategories(ssManager);
        categoryId = getNumber<int>("Enter Category Id");
    }

    if(ssManager.addProduct(id, name, price, stockAmount, categoryId))
    {
        std::cout << formatMessage("Product created successfully");
    }
    else {
        std::cout << formatError("Product creation failed");
    }
    waitForEnter();
}
void promptRemoveProduct(SystemManager &ssManager)
{
    std::cout << "--Remove Product--\n";
    int id = getNumber<int>("Enter Product Id", {0, 0});
    
    if(ssManager.removeProduct(id))
    {
        std::cout << formatMessage("Product removed.");
    }
    else {
        std::cout << formatError("Product removal failed");
    }
    waitForEnter();
}
void viewProducts(SystemManager &ssManager)
{
    std::vector<std::vector<std::string>> table;

    const auto &currentProducts = ssManager.getProductsManager().getProducts();
    const auto &stockAmounts = ssManager.getProductsManager().getInventoryStock();
    if(currentProducts.empty()) 
    {
        std::cout << formatError("Products empty");
        waitForEnter();
        return;
    }
    table.push_back({"Id", "Name", "Price", "Stock"});
    for(auto &[id, pro] : currentProducts)
    {
        table.push_back({std::to_string(id), pro.name, std::to_string(pro.price), std::to_string(stockAmounts.find(id)->second)});
    }
    std::cout << formatTable(table);
    waitForEnter();
}