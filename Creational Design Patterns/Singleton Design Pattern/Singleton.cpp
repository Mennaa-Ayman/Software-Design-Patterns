#include <iostream>
#include <mutex>

class Singleton{
private:
    static Singleton* instance;
    static std::mutex mutex;
    Singleton(){} //private constructor

public:
    static Singleton* getInstance(){
        if(instance == nullptr){
            std::lock_guard<std::mutex> lock(mutex);
            if(instance==nullptr){
                instance= new Singleton();
            }
        }
        return instance;
    }

};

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