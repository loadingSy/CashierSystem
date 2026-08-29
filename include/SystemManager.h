#pragma once
#include "../include/Category.h"
#include "../include/Product.h"
#include <string>

class SystemManager
{
private:
    ProductsManager productsManager;
    CategoriesManager categoriesManager;

public:
    SystemManager() = default;

    // --- Category Actions ---
    bool addCategory(std::string name, double taxPercent);
    bool removeCategory(int id);
    bool removeCategory(std::string name);

    // --- Product Actions ---
    bool addProduct(int id, const std::string &name, double price, int initialStock, int categoryId);
    bool removeProduct(int id);
    bool changeStock(int id, int amount);
    bool setStock(int id, int newStock);

    // --- Read-Only Accessors for UI/Views ---
    const CategoriesManager& getCategoriesManager() const { return categoriesManager; }
    const ProductsManager& getProductsManager() const { return productsManager; }
};