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
    public:
        bool addProduct(int id, const std::string &name, double price, int categoryId, const CategoriesManager &catMan);
        bool removeProduct(int id);



        //getters----
        const std::unordered_map<int, Product> &getProducts() 
        const {
            return currentProducts;
        }
};