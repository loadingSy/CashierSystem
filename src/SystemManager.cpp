#include "../include/SystemManager.h"
#include <string>


// Category Wrappers
bool SystemManager::addCategory(std::string name, double taxPercent)
{
    return categoriesManager.addCategory(name, taxPercent);
}

bool SystemManager::removeCategory(int id)
{
    return categoriesManager.removeCategory(id);
}

bool SystemManager::removeCategory(std::string name)
{
    return categoriesManager.removeCategory(name);
}

// Product Wrappers
bool SystemManager::addProduct(int id, const std::string &name, double price, int initialStock, int categoryId)
{
    // Passes internal categoriesManager for validation automatically
    return productsManager.addProduct(id, name, price, initialStock, categoryId, categoriesManager);
}

bool SystemManager::removeProduct(int id)
{
    return productsManager.removeProduct(id);
}

bool SystemManager::changeStock(int id, int amount)
{
    return productsManager.changeStock(id, amount);
}

bool SystemManager::setStock(int id, int newStock)
{
    return productsManager.setStock(id, newStock);
}