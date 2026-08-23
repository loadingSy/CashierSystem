#pragma once
#include <string>
#include <unordered_map>


struct Category 
{
    std::string name;
    int id;
    double taxPercent;
};

class CategoriesManager 
{
    private:
        std::unordered_map<int, Category> categories;
        int nextId = 1;
    
    public:
        void addCategory(int id);
        void removeCategory(int id);
        void viewCategories();
        std::string getCategoryName(int id);
        double getCategoryTaxPercentage(int id);
};