#include "../include/Product.h"


bool ProductsManager::addProduct(int id, const std::string &name, double price, int initialStock, int categoryId, const CategoriesManager &catMan)
{
    if(currentProducts.find(id) != currentProducts.end()) return false;

    if(!catMan.containsCategory(categoryId)) return false;

    if (initialStock < 0) return false;

    currentProducts[id] = Product{name,id,price,categoryId};
    inventoryStock[id] = initialStock;
    return true;
}
bool ProductsManager::removeProduct(int id)
{
    if(currentProducts.find(id) == currentProducts.end()) return false;

    currentProducts.erase(id);
    inventoryStock.erase(id);
    return true;
}

bool ProductsManager::changeStock(int id, int amount)
{
    if(currentProducts.find(id) == currentProducts.end()) return false;

    if(inventoryStock[id] + amount < 0) return false;

    inventoryStock[id] += amount;
    return true;
}
bool ProductsManager::setStock(int id, int newStock)
{
    if(currentProducts.find(id) == currentProducts.end()) return false;

    if(newStock < 0) return false;
    inventoryStock[id] = newStock;
    return true;
}