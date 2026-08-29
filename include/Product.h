#pragma once
#include "Category.h"
#include <string>
#include <unordered_map>
struct Product
{
    public:
    std::string name;
    int productId;
    double price;
    int categoryId;
};

struct ProductsManager
{
    private:
        std::unordered_map<int, Product> currentProducts;
        std::unordered_map<int, int> inventoryStock;
    public:
        bool addProduct(int id, const std::string &name, double price, int initialStock, int categoryId, const CategoriesManager &catMan);
        bool removeProduct(int id);
        bool changeStock(int id, int amount);
        bool setStock(int id, int newStock);


        //getters----
        const std::unordered_map<int, Product> &getProducts() 
        const {
            return currentProducts;
        }
        const std::unordered_map<int, int> &getInventoryStock() const
        {
            return inventoryStock;
        }
        int getStock(int id) const
        {
            auto it = inventoryStock.find(id);
            if (it != inventoryStock.end()) return it->second;
            return -1;
        }
};