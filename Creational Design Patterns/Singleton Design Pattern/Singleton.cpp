#include "Singleton.hpp"

Singleton* Singleton::getInstance(){
        if(instance == nullptr){
            std::lock_guard<std::mutex> lock(mutex);
            if(instance==nullptr){
                instance= new Singleton();
            }
        }
        return instance;
}