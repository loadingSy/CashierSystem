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
        std::unordered_map<std::string, int> nameToId;
        int nextId = 1;
    
    public:
        //setters----
        bool addCategory(std::string name, double taxPercent);
        bool removeCategory(int id);
        bool removeCategory(std::string name);
        


        //getters----
        bool containsCategory(int id) const
        {
            if(currentCategories.find(id) == currentCategories.end()) return false;
            return true;
        }
        std::string getCategoryName(int id) const;
        const std::unordered_map<int, Category> &getCurrentCategories()
        const{
            return currentCategories;
        }
        int getIdFromName(const std::string &str) const
        {
            auto id = nameToId.find(str);
            if(id != nameToId.end())
            {
                return id->second;
            }
            return -1;
        }
        double getCategoryTaxPercentage(int id) const;
};