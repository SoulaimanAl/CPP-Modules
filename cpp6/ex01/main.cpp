#include "Serializer.hpp"

int main()
{
    Data*      ptr = new Data;
    uintptr_t  n = 0;

    ptr->a = 42;
    std::cout << "befor serializer:" << std::endl;
    std::cout << "      ptr: " << ptr << std::endl;
    std::cout << "      uintptr_t:  " << n << std::endl;
    n = Serializer::serialize(ptr);
    std::cout << "after serializer:" << std::endl;
    std::cout << "      ptr: " << ptr << std::endl;
    std::cout << "      uintptr_t:  " << n << std::endl;
    ptr = Serializer::deserialize(n);
    std::cout << "after deserializer:" << std::endl;
    std::cout << "      ptr: " << ptr << std::endl;
    std::cout << "      uintptr_t:  " << n << std::endl;
    delete ptr;
    return (0);
}