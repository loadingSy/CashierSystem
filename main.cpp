#include <iostream>
#include <string>
#include "include/Input.h"
#include <windows.h>
#include "include/SystemManager.h"
#include "include/UiHandler.h"

void selectTab(int tab, SystemManager &manager);

int main(int, char**)
{
    SystemManager ssManager;

    while(true)
    {
        std::system("cls");
        std::cout << R"( ███   ███   ████ █   █ ███ █████ ████      ███  ████  ████  
█     █   █ █     █   █  █  █     █   █    █   █ █   █ █   █ 
█     █████  ███  █████  █  ████  ████     █████ ████  ████  
█     █   █     █ █   █  █  █     █  █     █   █ █     █     
 ███  █   █ ████  █   █ ███ █████ █   █    █   █ █     █     )" << "\n\n";
        
        std::cout << "1. View categories\n"
        << "2. Add category\n"
        << "3. Remove category\n"
        << "4. Add product\n"
        << "5. Remove product\n"
        << "6. View products\n";
        int input;
        input = getNumber<int>("Select option", {1,6});
        selectTab(input, ssManager);
    }
}

void selectTab(int tab, SystemManager &manager)
{
    switch (tab) 
    {
        case 1:
            viewCategories(manager);
            break;
        case 2:
            promptAddCategory(manager);
            break;
        case 3:
            promptRemoveCategory(manager);
            break;
        case 4:
            promptAddProduct(manager);
            break;
        case 5:
            promptRemoveProduct(manager);
            break;
        case 6:
            viewProducts(manager);
            break;
    }
}