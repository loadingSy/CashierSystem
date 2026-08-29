#include "../include/Category.h"
#include <string>
#include "../include/Format.h"

bool CategoriesManager::addCategory(std::string name, double taxPercent)
{
    sToLower(name);
    while (currentCategories.find(nextId) != currentCategories.end()) nextId++;
    if(nameToId.find(name) != nameToId.end()) return false;
    currentCategories[nextId] = Category{name,nextId,taxPercent};
    nameToId[name] = nextId;
    nextId++;
    return true;
}

bool CategoriesManager::removeCategory(int id)
{
    if(currentCategories.find(id) == currentCategories.end()) return false;
    nameToId.erase(currentCategories[id].name);
    currentCategories.erase(id);
    return true;
}

bool CategoriesManager::removeCategory(std::string name)
{
    sToLower(name);
    int id = getIdFromName(name);
    if(id == -1) return false;
    currentCategories.erase(id);
    nameToId.erase(name);
    return true;
}



