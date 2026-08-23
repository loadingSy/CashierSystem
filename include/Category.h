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
        std::unordered_map<int, Category> currentCategories;
        int nextId = 1;
    
    public:
        void promptAddCategory();
        bool addCategory(int id, std::string name, double taxPercent);
        bool removeCategory(int id);
        void promptRemoveCategory();
        void viewCategories();
        std::string getCategoryName(int id);
        double getCategoryTaxPercentage(int id);
};