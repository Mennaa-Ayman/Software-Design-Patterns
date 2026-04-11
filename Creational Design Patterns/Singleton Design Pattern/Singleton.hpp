#include <iostream>
#include <mutex>

class Singleton{
private:
    static Singleton* instance;
    static std::mutex mutex;
    Singleton(){} //private constructor

public:
    static Singleton* getInstance();

};

