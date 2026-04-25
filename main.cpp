#include "SkipList.hpp"
#include <iostream>
#include <string>

int main() {
    int n;
    std::cin >> n;
    
    SkipList<int> skipList;
    
    for (int i = 0; i < n; i++) {
        std::string operation;
        int value;
        std::cin >> operation >> value;
        
        if (operation == "insert") {
            skipList.insert(value);
        } else if (operation == "search") {
            if (skipList.search(value)) {
                std::cout << "true" << std::endl;
            } else {
                std::cout << "false" << std::endl;
            }
        } else if (operation == "delete") {
            skipList.deleteItem(value);
        }
    }
    
    return 0;
}
