#include "../include/Product.h"


bool ProductsManager::addProduct(int id, const std::string &name, double price, int categoryId, const CategoriesManager &catMan)
{
    if(currentProducts.find(id) != currentProducts.end()) return false;

    if(!catMan.containsCategory(categoryId)) return false;

    currentProducts[id] = Product{name,id,price,categoryId};
    return true;
}
bool ProductsManager::removeProduct(int id)
{
    if(currentProducts.find(id) == currentProducts.end()) return false;

    currentProducts.erase(id);
    return true;
}