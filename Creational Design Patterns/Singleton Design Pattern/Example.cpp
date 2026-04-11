#include "Singleton.hpp"

// Initialize Static Members
Singleton* Singleton::instance = nullptr;
std::mutex Singleton::mutex;

int main() {
    Singleton* s1 = Singleton::getInstance();
    Singleton* s2 = Singleton::getInstance();
    if (s1 == s2) {
        std::cout << "Both pointers point to the same Singleton instance." << std::endl;
    } else {
        std::cout << "Pointers point to different instances" << std::endl;
    }
    return 0;
}